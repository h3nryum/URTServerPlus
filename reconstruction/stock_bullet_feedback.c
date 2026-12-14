/* Populate the stock bullet-hit event after direction encoding. */
#define ENTITY_NUMBER 0
#define ENTITY_ORIGIN 24
#define ENTITY_HEALTH 684
#define TRACE_END 12
#define HIT_MODEL_POSITION 60
#define WEAPON_SPAS 4

void vmMain(char *event, const int *shot, const char *target, const char *shooter,
            int direction, int zone, float damage)
{
    /* Read the original arguments without spilling over live frame locals. */
    const char *trace = (const char *)shot[0];
    int weapon = shot[1];
    const char *hit = (const char *)shot[2];
    const float *alternate = (const float *)shot[4];
    const float *sourceOrigin = (const float *)(shooter + ENTITY_ORIGIN);
    const float *targetOrigin = (const float *)(target + ENTITY_ORIGIN);
    const float *impact = (const float *)(trace + TRACE_END);
    float *eventOrigin = (float *)(event + 24);
    float *relativeOrigin = (float *)(event + 36);
    int axis;

    *(int *)(event + 184) = direction;
    *(int *)(event + 140) = *(const int *)(shooter + ENTITY_NUMBER);
    *(int *)(event + 144) = *(const int *)(target + ENTITY_NUMBER);
    *(int *)(event + 88) = zone;
    *(const char **)(event + 84) = hit + HIT_MODEL_POSITION;
    *(int *)(event + 200) = (float)*(const int *)(target + ENTITY_HEALTH) - damage <= 0.0f;
    if (weapon == WEAPON_SPAS) {
        int amount = (int)(*alternate * 100.0f);
        *(int *)(event + 204) = amount > 100 ? 100 : amount;
    } else {
        *(int *)(event + 204) = (int)damage;
    }
    *(int *)(event + 196) = weapon;
    for (axis = 0; axis < 3; ++axis) {
        eventOrigin[axis] = impact[axis];
        relativeOrigin[axis] = sourceOrigin[axis] - targetOrigin[axis];
    }
}
