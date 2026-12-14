#include "penetration_types.h"

#define WEAPON_SR8 14
#define WEAPON_FRF1 23
#define WEAPON_BENELLI 24
#define ENTITY_WEAPON_OFFSET 192
#define NO_DIRECT_DAMAGE 1

typedef int (*GetSetting)(void);
typedef int (*HitScale)(int);
typedef int (*TraceBullet)(char *, int *, const float *, const float *, float, int *, int);
typedef float (*ApplyBulletDamage)(char *, int *, int, int *, int, int);

typedef struct {
    int **captureCount;
    int *pendingHits;
    int *activeScale;
    TraceBullet traceBullet;
    ApplyBulletDamage applyDamage;
    HitScale hitScale;
    GetSetting sr8Depth;
    GetSetting frf1Depth;
    GetSetting benelliDepth;
    GetSetting explosiveBenelli;
} PenetrationBridge;

#if defined(PENETRATION_TRACE)
int vmMain(char *shooter, int *trace, const float *start, const float *end,
           float distanceScale, int *hit, int rewind, const PenetrationBridge *bridge)
{
    TracePenetration shot;
    PlayerHit *previous;
    int result;
    int index;
    int scale;
    int weapon = *(int *)(shooter + ENTITY_WEAPON_OFFSET);

    *bridge->pendingHits = 0;
    shot.count = 0;
    shot.limit = 0;
    if (weapon == WEAPON_SR8) {
        shot.limit = bridge->sr8Depth();
    } else if (weapon == WEAPON_FRF1) {
        shot.limit = bridge->frf1Depth();
    } else if (weapon == WEAPON_BENELLI) {
        shot.limit = bridge->benelliDepth();
        if (shot.limit > 0 && bridge->explosiveBenelli() > 0) {
            shot.limit = 0;
        }
    }
    if (shot.limit > MAX_EXTRA_PLAYERS) {
        shot.limit = MAX_EXTRA_PLAYERS;
    }
    if (shot.limit > 0) {
        *bridge->captureCount = &shot.count;
    }
    result = bridge->traceBullet(shooter, trace, start, end, distanceScale, hit, rewind);
    *bridge->captureCount = 0;

    /* Stock tracing has relinked the targets and restored their positions. */
    *bridge->pendingHits = shot.count;
    for (index = 0; index < shot.count; ++index) {
        previous = &shot.records[index];
        scale = bridge->hitScale(index);
        *bridge->activeScale = scale;
        if (scale != NO_DIRECT_DAMAGE) {
            bridge->applyDamage(shooter, previous->trace, weapon, previous->hit, 1, 0);
        }
        *bridge->activeScale = 0;
    }
    return result;
}

#elif defined(PENETRATION_FINAL_DAMAGE)
float vmMain(char *shooter, int *trace, int weapon, int *hit, int effects,
             int alternate, const PenetrationBridge *bridge)
{
    float result = 0.0f;
    int scale = bridge->hitScale(*bridge->pendingHits);

    *bridge->pendingHits = 0;
    *bridge->activeScale = scale;
    if (scale != NO_DIRECT_DAMAGE) {
        result = bridge->applyDamage(shooter, trace, weapon, hit, effects, alternate);
    }
    *bridge->activeScale = 0;
    return result;
}
#else
#error Select a penetration entry point
#endif
