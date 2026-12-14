/* Broad-phase setup and cleanup around the stock UrT bullet/model trace. */
#define ENTITY_BASE 34091368
#define ENTITY_SIZE 880
#define CLIENT_ORDER 34992592
#define ACTIVE_CLIENTS 34992580
#define CLIENT_POINTER 520
#define TEAM_OFFSET 3096
#define TEAM_SPECTATOR 3
#define TRACE_EXCLUDED_OFFSET 4324
#define TRACE_MODEL_OFFSET 3740
#define LOCAL_MINIMUM 436
#define LOCAL_MAXIMUM 448
#define ABSOLUTE_MINIMUM 464
#define ABSOLUTE_MAXIMUM 476
#define MAX_SKIPPED_ENTITIES 10

typedef void (*EntityLink)(char *);

#if defined(TRACE_BOUNDS)
void vmMain(char *shooter, int expand)
{
    const int *order = (const int *)CLIENT_ORDER;
    int index;
    char *entity, *client;
    float *minimum, *maximum, *absoluteMin, *absoluteMax;

    for (index = 0; index < *(const int *)ACTIVE_CLIENTS; ++index) {
        entity = (char *)(ENTITY_BASE + order[index] * ENTITY_SIZE);
        if (entity == shooter) {
            continue;
        }
        client = *(char **)(entity + CLIENT_POINTER);
        if (*(int *)(client + TEAM_OFFSET) == TEAM_SPECTATOR ||
            *(int *)(client + TRACE_EXCLUDED_OFFSET) != 0 ||
            *(int *)(client + TRACE_MODEL_OFFSET) != 0) {
            continue;
        }
        minimum = (float *)(entity + LOCAL_MINIMUM);
        maximum = (float *)(entity + LOCAL_MAXIMUM);
        absoluteMin = (float *)(entity + ABSOLUTE_MINIMUM);
        absoluteMax = (float *)(entity + ABSOLUTE_MAXIMUM);
        if (expand) {
            absoluteMax[0] += 25.0f;
            absoluteMax[1] += 25.0f;
            absoluteMax[2] += 25.0f;
            absoluteMin[0] -= 25.0f;
            absoluteMin[1] -= 25.0f;
            maximum[0] = maximum[1] = 29.0f;
            maximum[2] += 15.0f;
            minimum[0] = minimum[1] = -29.0f;
        } else {
            absoluteMax[0] -= 25.0f;
            absoluteMax[1] -= 25.0f;
            absoluteMax[2] -= 25.0f;
            absoluteMin[0] += 25.0f;
            absoluteMin[1] += 25.0f;
            maximum[0] = maximum[1] = 15.0f;
            maximum[2] -= 15.0f;
            minimum[0] = minimum[1] = -15.0f;
        }
    }
}
#elif defined(TRACE_SKIP)
int vmMain(char *entity, char **skipped, int *count, EntityLink unlinkEntity)
{
    unlinkEntity(entity);
    skipped[*count] = entity;
    ++*count;
    return *count < MAX_SKIPPED_ENTITIES;
}
#elif defined(TRACE_RELINK)
void vmMain(char **skipped, int count, EntityLink linkEntity)
{
    int index;
    for (index = 0; index < count; ++index) {
        linkEntity(skipped[index]);
    }
}
#else
#error Select a stock trace entry point
#endif

