/* Complete the geometric result after a triangle intersection. */
typedef struct { float x, y, z; } HitVector;

#if defined(NODE_CONTACT)
typedef float (*SquareRoot)(float);

static HitVector Normalize(HitVector value, SquareRoot squareRoot)
{
    float length = squareRoot(value.x * value.x + value.y * value.y + value.z * value.z);
    if (length != 0.0f) {
        float inverse = 1.0f / length;
        value.x *= inverse;
        value.y *= inverse;
        value.z *= inverse;
    }
    return value;
}

void vmMain(const HitVector *vertices, float u, float v, HitVector *normal,
            HitVector *point, SquareRoot squareRoot)
{
    HitVector first, second, cross;

    first.x = vertices[0].x - vertices[1].x;
    first.y = vertices[0].y - vertices[1].y;
    first.z = vertices[0].z - vertices[1].z;
    second.x = vertices[1].x - vertices[2].x;
    second.y = vertices[1].y - vertices[2].y;
    second.z = vertices[1].z - vertices[2].z;

    cross.x = first.y * second.z - first.z * second.y;
    cross.y = first.z * second.x - first.x * second.z;
    cross.z = first.x * second.y - first.y * second.x;
    *normal = Normalize(cross, squareRoot);
    first = Normalize(first, squareRoot);
    second = Normalize(second, squareRoot);

    point->x = vertices[0].x + (first.x * u + second.x * v);
    point->y = vertices[0].y + (first.y * u + second.y * v);
    point->z = vertices[0].z + (first.z * u + second.z * v);
}
#elif defined(NODE_EXTREMES)
#define NEAREST_POINT 12
#define FARTHEST_POINT 0
#define NEAREST_NORMAL 36
#define FARTHEST_NORMAL 24
#define NEAREST_SURFACE 60
#define FARTHEST_SURFACE 56

void vmMain(char *result, float distance, float *nearest, float *farthest,
            const HitVector *point, const HitVector *normal, int surface,
            const char *surfaceZone, int *zone)
{
    if (!(distance >= *nearest)) {
        *(HitVector *)(result + NEAREST_POINT) = *point;
        *(HitVector *)(result + NEAREST_NORMAL) = *normal;
        *(int *)(result + NEAREST_SURFACE) = surface;
        *nearest = distance;
    }
    if (!(distance <= *farthest)) {
        *(HitVector *)(result + FARTHEST_POINT) = *point;
        *(HitVector *)(result + FARTHEST_NORMAL) = *normal;
        *(int *)(result + FARTHEST_SURFACE) = surface;
        *farthest = distance;
    }
    *zone = *(const int *)(surfaceZone + 4);
}
#else
#error Select a node contact entry point
#endif

