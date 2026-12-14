/* Radial falloff shared by splash channel calculations. */
float vmMain(float base, float falloff)
{
    if (base <= 0.0f || falloff <= 0.0f) {
        return 0.0f;
    }
    if (falloff <= 1.0f) {
        return base * falloff;
    }
    return base;
}
