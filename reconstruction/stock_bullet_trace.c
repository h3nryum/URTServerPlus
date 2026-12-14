/* Stock UrT 4.3.4 single-bullet trace orchestration.
 * Model traversal and collision syscalls are supplied by the game VM.
 */
#define ENTITY_BASE 34091368
#define ENTITY_SIZE 880
#define ENTITYNUM_WORLD 1022
#define ENTITY_CLIENT 520
#define ENTITY_FLAGS 424
#define SVF_BOT 8
#define ENTITY_HEALTH 684
#define ENTITY_TAKEDAMAGE 688
#define ENTITY_CLASS_HASH 540
#define PLAYER_TRACE_EXCLUDED 4324
#define PLAYER_REWIND_TIME 6176
#define PLAYER_COMMAND_TIME 716
#define TRACE_DEBUG_GATE 34082500
#define TRACE_MASK 100663297
#define BREAKABLE_CLASS_HASH (-1514181943)
#define TRACE_END 12
#define TRACE_NORMAL 24
#define TRACE_ENTITY_NUMBER 52
#define MODEL_HIT_POINT 12
#define MODEL_HIT_NORMAL 36
#define MODEL_HIT_VALID 64

typedef void (*EntityCallback)(char *);
typedef void (*RewindClient)(int, char *);
typedef void (*TraceWorld)(char *, const float *, const float *, const float *,
                           const float *, int, int);
typedef int (*TracePlayerModel)(char *, char *, const float *, const float *, char *);

enum TraceAction {
    TRACE_STOP,
    TRACE_SKIP,
    TRACE_PLAYER,
    TRACE_BREAKABLE
};

#if defined(BULLET_PREPARE)
void vmMain(char *shooter, int rewind, EntityCallback unlinkEntity,
            RewindClient moveClientsBack, EntityCallback updateTraceDebug)
{
    char *client;

    unlinkEntity(shooter);
    client = *(char **)(shooter + ENTITY_CLIENT);
    if (client && !(*(int *)(shooter + ENTITY_FLAGS) & SVF_BOT) && rewind == 1) {
        moveClientsBack(*(int *)(client + PLAYER_REWIND_TIME) -
                        *(int *)(client + PLAYER_COMMAND_TIME), shooter);
    }
    if (*(const int *)TRACE_DEBUG_GATE) {
        updateTraceDebug(shooter);
    }
}

#elif defined(BULLET_ROUTE)
int vmMain(char *shooter, char *trace, const float *start, const float *end,
           char *hit, char **target, int *modelResult,
           TraceWorld worldTrace, TracePlayerModel modelTrace)
{
    int number;
    char *entity;
    char *client;

    worldTrace(trace, start, 0, 0, end, *(int *)shooter, TRACE_MASK);
    number = *(int *)(trace + TRACE_ENTITY_NUMBER);
    if (number >= ENTITYNUM_WORLD) {
        return TRACE_STOP;
    }
    entity = (char *)(ENTITY_BASE + number * ENTITY_SIZE);
    *target = entity;
    client = *(char **)(entity + ENTITY_CLIENT);
    if (!*(int *)(entity + ENTITY_TAKEDAMAGE) || !client ||
        *(int *)(client + PLAYER_TRACE_EXCLUDED)) {
        return *(int *)(entity + ENTITY_CLASS_HASH) == BREAKABLE_CLASS_HASH
            ? TRACE_BREAKABLE : TRACE_STOP;
    }
    if (*(int *)(entity + ENTITY_HEALTH) <= 0) {
        return TRACE_SKIP;
    }
    *modelResult = modelTrace(shooter, trace, start, end, hit);
    return *modelResult ? TRACE_PLAYER : TRACE_SKIP;
}

#elif defined(BULLET_FINISH)
void vmMain(char *shooter, int rewind, EntityCallback restoreClients,
            EntityCallback linkEntity)
{
    if (*(char **)(shooter + ENTITY_CLIENT) &&
        !(*(int *)(shooter + ENTITY_FLAGS) & SVF_BOT) && rewind == 1) {
        restoreClients(shooter);
    }
    linkEntity(shooter);
}

#elif defined(MODEL_HIT_RESULT)
typedef struct { float coordinate[3]; } Vector3;

int vmMain(char *trace, const char *modelHit, const char *entity)
{
    if (!*(const int *)(modelHit + MODEL_HIT_VALID)) {
        return 0;
    }
    *(Vector3 *)(trace + TRACE_END) = *(const Vector3 *)(modelHit + MODEL_HIT_POINT);
    *(Vector3 *)(trace + TRACE_NORMAL) = *(const Vector3 *)(modelHit + MODEL_HIT_NORMAL);
    *(int *)(trace + TRACE_ENTITY_NUMBER) = *(const int *)entity;
    return 1;
}
#else
#error Select a bullet or model trace entry point
#endif
