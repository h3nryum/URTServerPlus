/* Bullet team-damage eligibility, following the UrT 4.3.4 server ABI. */
#define ENTITY_CLIENT 520
#define CLIENT_TEAM 3096
#define GAME_TYPE 34090788
#define FRIENDLY_FIRE 34087532

int vmMain(const char *target, const char *shooter)
{
    const char *targetClient;
    const char *shooterClient;
    int gameType;

    if (target == shooter) {
        return 0;
    }
    targetClient = *(const char *const *)(target + ENTITY_CLIENT);
    shooterClient = *(const char *const *)(shooter + ENTITY_CLIENT);
    if (!targetClient || !shooterClient) {
        return 0;
    }
    gameType = *(const int *)GAME_TYPE;
    if (gameType < 3 || gameType == 9 || gameType == 11) {
        return 0;
    }
    return *(const int *)(targetClient + CLIENT_TEAM) ==
           *(const int *)(shooterClient + CLIENT_TEAM) &&
           *(const int *)FRIENDLY_FIRE == 0;
}
