/* Skeletal hit ordering for the verified UrT 4.3.4 gameplay ABI. */
#define HIT_COUNT_OFFSET 64
#define HIT_RECORDS_OFFSET 68
#define PREFERRED_ZONE 3
#define LOWER_PRIORITY_ZONE_A 5
#define LOWER_PRIORITY_ZONE_B 6

typedef struct {
    int zone;
    int metadata[3];
    float distance;
} SkeletalHit;

void vmMain(char *result)
{
    int count = *(int *)(result + HIT_COUNT_OFFSET);
    SkeletalHit *hits = (SkeletalHit *)(result + HIT_RECORDS_OFFSET);
    SkeletalHit hit;
    int index, position;

    /* Strict comparison preserves order for hits at the same distance. */
    for (index = 1; index < count; ++index) {
        hit = hits[index];
        position = index;
        while (position > 0 && hit.distance < hits[position - 1].distance) {
            hits[position] = hits[position - 1];
            --position;
        }
        hits[position] = hit;
    }

    if (count > 1 &&
        (hits[0].zone == LOWER_PRIORITY_ZONE_A || hits[0].zone == LOWER_PRIORITY_ZONE_B)) {
        for (index = 1; index < count; ++index) {
            if (hits[index].zone == PREFERRED_ZONE) {
                hit = hits[0];
                hits[0] = hits[index];
                hits[index] = hit;
                break;
            }
        }
    }
}
