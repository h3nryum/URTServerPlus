/* Breakable impacts and skeletal trace staging for the UrT 4.3.4 game VM. */
#define ENTITY_BASE 34091368
#define ENTITY_SIZE 880
#define ENTITY_NUMBER 0
#define ENTITY_MODEL_ORIGIN 24
#define ENTITY_WEAPON 192
#define ENTITY_CLIENT 520
#define ENTITY_HEALTH 684
#define ENTITY_BREAKABLE_STOPS_SHOT 760
#define ENTITY_IMPACT_ID 772
#define TRACE_END 12
#define TRACE_NORMAL 24
#define TRACE_ENTITY_NUMBER 52
#define SHOT_DIRECTION 36477748
#define WEAPON_MOD_BASE 4200
#define WEAPON_MOD_STRIDE 432
#define BULLET_BREAKABLE_EVENT 64
#define MODEL_HIT_VALID 64
#define MODEL_SCRATCH_SIZE 88
#define MODEL_SCRATCH_STRIDE 16
#define MODEL_LOW_POINTERS 35023860
#define MODEL_PRIMARY_POINTERS 35023864
#define MODEL_MIDDLE_POINTERS 35023868
#define MODEL_HIGH_POINTERS 35023872
#define MODEL_ORIGIN 76

typedef struct { float coordinate[3]; } Vector3;

#if defined(BREAKABLE_IMPACT)
typedef void (*ApplyDamage)(char *, char *, char *, const float *, const float *,
                            int, int, int, int);
typedef char *(*CreateEvent)(const float *, int);
typedef int (*EncodeDirection)(const float *);

int vmMain(char *target, char *shooter, char *trace, const float *start,
           float canDamage, ApplyDamage damage, CreateEvent createEvent,
           EncodeDirection encodeDirection)
{
    float *impact = (float *)(trace + TRACE_END);
    const float *normal = (const float *)(trace + TRACE_NORMAL);
    char *event;
    int axis;
    int mod;

    if (canDamage != 0.0f && *(int *)(target + ENTITY_HEALTH) > 0) {
        mod = *(int *)(WEAPON_MOD_BASE +
            *(int *)(shooter + ENTITY_WEAPON) * WEAPON_MOD_STRIDE);
        damage(target, shooter, shooter, (const float *)SHOT_DIRECTION, impact,
               100, 0, mod, 0);
        if (*(int *)(target + ENTITY_HEALTH) > 0) {
            for (axis = 0; axis < 3; ++axis) {
                impact[axis] = (float)((int)impact[axis] +
                    (start[axis] > impact[axis] ? 1 : 0));
            }
            event = createEvent(impact, BULLET_BREAKABLE_EVENT);
            *(int *)(event + 184) = encodeDirection(normal);
            *(int *)(event + 140) = *(int *)(shooter + ENTITY_IMPACT_ID);
            *(int *)(event + 144) = *(int *)(target + ENTITY_NUMBER);
            *(int *)(event + 88) = *(int *)(target + ENTITY_BREAKABLE_STOPS_SHOT);
        }
    }
    return *(int *)(target + ENTITY_BREAKABLE_STOPS_SHOT) == 0;
}

#elif defined(MODEL_RAY)
typedef float (*SquareRoot)(float);

char *vmMain(const char *trace, const float *start, const float *end,
             float *direction, SquareRoot squareRoot)
{
    float length;
    float inverse;
    int axis;
    for (axis = 0; axis < 3; ++axis) {
        direction[axis] = end[axis] - start[axis];
    }
    length = squareRoot(direction[0] * direction[0] +
                        direction[1] * direction[1] +
                        direction[2] * direction[2]);
    if (length != 0.0f) {
        inverse = 1.0f / length;
        for (axis = 0; axis < 3; ++axis) {
            direction[axis] *= inverse;
        }
    }
    return (char *)(ENTITY_BASE + *(const int *)(trace + TRACE_ENTITY_NUMBER) * ENTITY_SIZE);
}

#elif defined(MODEL_SCRATCH)
typedef void (*ClearMemory)(char *, int, int);

void vmMain(int modelIndex, const char *entity, ClearMemory clearMemory)
{
    int offset = modelIndex * MODEL_SCRATCH_STRIDE;
    char *primary = *(char **)(MODEL_PRIMARY_POINTERS + offset);

    clearMemory(primary, 0, MODEL_SCRATCH_SIZE);
    clearMemory(*(char **)(MODEL_LOW_POINTERS + offset), 0, MODEL_SCRATCH_SIZE);
    clearMemory(*(char **)(MODEL_MIDDLE_POINTERS + offset), 0, MODEL_SCRATCH_SIZE);
    clearMemory(*(char **)(MODEL_HIGH_POINTERS + offset), 0, MODEL_SCRATCH_SIZE);
    *(Vector3 *)(primary + MODEL_ORIGIN) = *(const Vector3 *)(entity + ENTITY_MODEL_ORIGIN);
}

#elif defined(MODEL_INTERSECTION)
typedef void (*IntersectModel)(char *, const float *, const float *, char *);
typedef void (*NormalizeModelHit)(char *);
typedef int (*PublishHit)(char *, const char *, const char *);

int vmMain(char *trace, char *hit, const char *entity, int modelIndex,
           const float *start, const float *direction,
           IntersectModel intersect, NormalizeModelHit normalize, PublishHit publish)
{
    char *primary = *(char **)(MODEL_PRIMARY_POINTERS + modelIndex * MODEL_SCRATCH_STRIDE);
    *(int *)(hit + MODEL_HIT_VALID) = 0;
    intersect(primary, start, direction, hit);
    normalize(hit);
    return publish(trace, hit, entity);
}

#else
#error Select a model or breakable entry point
#endif
