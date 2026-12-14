/* Decode and transform a triangle from the server hit model's two animation frames. */
#define MODEL_CURRENT_FRAME 0
#define MODEL_PREVIOUS_FRAME 4
#define MODEL_INTERPOLATION 8
#define SURFACE_VERTEX_COUNT 80
#define SURFACE_VERTEX_TABLE 100
#define VERTEX_WORD_COUNT 4
#define VERTEX_SCALE (1.0f / 64.0f)

void vmMain(const char *surface, const char *model, const int *indices,
            const float *matrix, const float *origin, float *triangle)
{
    int count = *(const int *)(surface + SURFACE_VERTEX_COUNT);
    const short *table = (const short *)(surface + *(const int *)(surface + SURFACE_VERTEX_TABLE));
    const short *current = table + count * *(const int *)(model + MODEL_CURRENT_FRAME) * VERTEX_WORD_COUNT;
    const short *previous = table + count * *(const int *)(model + MODEL_PREVIOUS_FRAME) * VERTEX_WORD_COUNT;
    float fraction = *(const float *)(model + MODEL_INTERPOLATION);
    float local[3];
    int vertex, axis;

    for (vertex = 0; vertex < 3; ++vertex) {
        int index = indices[vertex] * VERTEX_WORD_COUNT;
        for (axis = 0; axis < 3; ++axis) {
            int a = previous[index + axis];
            int b = current[index + axis];
            local[axis] = ((float)a + (float)(b - a) * fraction) * VERTEX_SCALE;
        }
        for (axis = 0; axis < 3; ++axis) {
            triangle[vertex * 3 + axis] = local[0] * matrix[axis] +
                                          local[1] * matrix[4 + axis] +
                                          local[2] * matrix[8 + axis] + origin[axis];
        }
    }
}
