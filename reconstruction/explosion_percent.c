/* Stock Benelli splash parameter scaling. */
float vmMain(float base, int percent)
{
    if (percent <= 0) {
        return 0.0f;
    }
    if (percent > 10000) {
        percent = 10000;
    }
    return base * ((float)percent / 100.0f);
}
