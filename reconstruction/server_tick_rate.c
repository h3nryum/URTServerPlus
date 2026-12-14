/* The stock rate remains supported. Allow 40 Hz as the only opt-in rate. */
#define SERVER_FPS_INTEGER 34091084

int vmMain(void)
{
    const int rate = *(const int *)SERVER_FPS_INTEGER;
    return rate == 20 || rate == 40;
}
