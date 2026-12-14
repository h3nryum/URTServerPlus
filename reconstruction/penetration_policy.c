/* C reconstruction of the local penetration damage policy.
 * Return zero for stock damage, or percent + 1 for a scaled hit.
 */
int vmMain(int previousHits, int secondPercent, int laterPercent)
{
    int percent;

    if (previousHits <= 0) {
        return 0;
    }

    percent = previousHits == 1 ? secondPercent : laterPercent;
    if (percent <= 0) {
        return 1;
    }
    if (percent >= 100) {
        return 0;
    }
    return percent + 1;
}
