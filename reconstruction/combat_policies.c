/* Gameplay combat policies called through the original QVM hook ABI. */
#if defined(ARMOR_INTERPOLATE)
float vmMain(float stock, float unarmored, int percent)
{
    if (percent <= 0) {
        return stock;
    }
    if (percent >= 100) {
        return unarmored;
    }
    return stock + (unarmored - stock) * ((float)percent / 100.0f);
}
#elif defined(EXPLOSION_KNOCKBACK)
float vmMain(float strength, float scale, int cap, int suppressed)
{
    float impulse;

    if (suppressed || !(strength > 0.0f) || !(scale > 0.0f)) {
        return 0.0f;
    }
    if (cap <= 0) {
        cap = 200;
    }
    impulse = strength * scale;
    return impulse <= (float)cap ? impulse : (float)cap;
}
#elif defined(BENELLI_HEALTH)
int vmMain(float points, float scale)
{
    return (int)(points * scale);
}
#elif defined(BLAST_LAUNCH)
/* These offsets belong to the verified UrT 4.3.4 game VM ABI. */
#define ENTITY_BASE 34091368
#define ENTITY_SIZE 880
#define ENTITY_CLIENT_OFFSET 520
#define ENTITY_HEALTH_OFFSET 684
#define PLAYER_VERTICAL_VELOCITY_OFFSET 40
#define PLAYER_GROUND_ENTITY_OFFSET 68
#define ENTITYNUM_NONE 1023
#define CLIENT_LIMIT 64
#define DAMAGE_RADIUS 1
#define BENELLI_SPLASH_FLAG 0x40000000
#define MOD_HK69_SPLASH 22
#define MOD_HE_GRENADE 25
#define MOD_BENELLI 43
#define BLAST_PENDING 1
#define BLAST_AIRBORNE 2
#define KNOCKBACK_CVAR_ADDRESS 34086048

typedef struct {
    int phase;
    int commandTime;
} BlastLandingState;

void vmMain(char *entity, const float *direction, float strength, int means,
            int damageFlags, BlastLandingState *states)
{
    char *player;
    float verticalImpulse;
    unsigned slot;

    if (!(damageFlags & DAMAGE_RADIUS) ||
        (means != MOD_HK69_SPLASH && means != MOD_HE_GRENADE &&
         (means != MOD_BENELLI || !(damageFlags & BENELLI_SPLASH_FLAG)))) {
        return;
    }
    if (!direction || *(int *)(entity + ENTITY_HEALTH_OFFSET) <= 0) {
        return;
    }
    player = *(char **)(entity + ENTITY_CLIENT_OFFSET);
    if (!player) {
        return;
    }
    verticalImpulse = direction[2] *
        (*(float *)KNOCKBACK_CVAR_ADDRESS * strength / 200.0f);
    if (verticalImpulse <= 0.0f ||
        *(float *)(player + PLAYER_VERTICAL_VELOCITY_OFFSET) + verticalImpulse <= 0.0f) {
        return;
    }
    slot = ((int)entity - ENTITY_BASE) / ENTITY_SIZE;
    if (slot >= CLIENT_LIMIT) {
        return;
    }
    if (*(int *)(player + PLAYER_GROUND_ENTITY_OFFSET) == ENTITYNUM_NONE) {
        states[slot].phase = BLAST_AIRBORNE;
        return;
    }
    states[slot].commandTime = *(int *)player;
    states[slot].phase = BLAST_PENDING;
}
#else
#error Select a gameplay policy entry point
#endif
