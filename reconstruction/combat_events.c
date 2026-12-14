#define ENTITY_BASE 34091368
#define ENTITY_SIZE 880
#define CLIENT_LIMIT 64
#define ENTITY_CLIENT 520
#define ENTITY_HEALTH 684
#define PLAYER_GROUND 68
#define ENTITYNUM_NONE 1023

#if defined(BENELLI_IMPACT)
typedef char *(*CreateEvent)(const float *, int);
typedef int (*EncodeDirection)(const float *);
typedef float (*GetRadius)(void);
typedef int (*ApplySplash)(const float *, char *, float, float, char *, int);

void vmMain(char *shooter, const char *trace, CreateEvent createEvent,
            EncodeDirection encodeDirection, GetRadius getRadius, ApplySplash applySplash)
{
    const float *end = (const float *)(trace + 12);
    const float *normal = (const float *)(trace + 24);
    float origin[3];
    char *event;
    float radius;
    int axis;

    for (axis = 0; axis < 3; ++axis) {
        origin[axis] = end[axis] + normal[axis];
    }
    event = createEvent(origin, 55);
    *(int *)(event + 192) = 11;
    *(int *)(event + 424) = 32;
    *(int *)(event + 184) = encodeDirection(normal);
    radius = getRadius();
    if (!(radius <= 0.0f)) {
        applySplash(origin, shooter, 200.0f, radius, 0, -43);
    }
}

#elif defined(BLAST_EVENTS)
typedef struct {
    int phase;
    int commandTime;
} BlastLandingState;
typedef void (*ClientEvents)(char *, int);

void vmMain(char *entity, int oldEventSequence, BlastLandingState *states,
            ClientEvents clientEvents)
{
    unsigned slot = ((int)entity - ENTITY_BASE) / ENTITY_SIZE;
    BlastLandingState *state = 0;
    char *player = 0;

    if (slot < CLIENT_LIMIT) {
        state = states + slot;
        player = *(char **)(entity + ENTITY_CLIENT);
        if (!player || *(int *)(entity + ENTITY_HEALTH) <= 0) {
            state->phase = 0;
        } else if (state->phase == 1) {
            if (*(int *)(player + PLAYER_GROUND) == ENTITYNUM_NONE) {
                state->phase = 2;
            } else if (*(int *)player != state->commandTime) {
                state->phase = 0;
            }
        }
    }
    clientEvents(entity, oldEventSequence);
    if (state && state->phase == 2 && *(int *)(player + PLAYER_GROUND) != ENTITYNUM_NONE) {
        state->phase = 0;
    }
}

#elif defined(PENETRATION_CAPTURE)
#include "penetration_types.h"
#define SKY_SURFACE 16

int vmMain(TracePenetration *shot, int alreadySkipped, const int *trace, const int *hit)
{
    PlayerHit *record;
    int word;
    if (!shot || shot->count >= shot->limit || alreadySkipped >= 9 ||
        (trace[11] & SKY_SURFACE)) {
        return 0;
    }
    record = &shot->records[shot->count];
    for (word = 0; word < TRACE_WORDS; ++word) {
        record->trace[word] = trace[word];
    }
    for (word = 0; word < HIT_WORDS; ++word) {
        record->hit[word] = hit[word];
    }
    ++shot->count;
    return 1;
}

#else
#error Select the gameplay entry point
#endif
