/* Apply an interpolated pose in the UrT 4.3.4 skeletal hit model. */
#define MODEL_MATRIX 12
#define MODEL_ORIGIN 76
#define MODEL_PARENT 96
#define POSE_COMPONENTS 64

void vmMain(char *model, const char *pose)
{
    const float *components = (const float *)(pose + POSE_COMPONENTS);
    const char *parent = *(const char **)(model + MODEL_PARENT);
    const char *ancestor;
    const float *matrix;
    const float *parentOrigin;
    float *origin = (float *)(model + MODEL_ORIGIN);
    float *modelMatrix = (float *)(model + MODEL_MATRIX);
    float localMatrix[4][4];
    float product[4][4];
    float rotated[3];
    int row, column;

    origin[0] = components[0];
    origin[1] = components[1];
    origin[2] = components[2];
    if (!parent) {
        return;
    }

    for (ancestor = parent; ancestor;
         ancestor = *(const char **)(ancestor + MODEL_PARENT)) {
        matrix = (const float *)(ancestor + MODEL_MATRIX);
        for (column = 0; column < 3; ++column) {
            rotated[column] = origin[0] * matrix[column] +
                              origin[1] * matrix[4 + column] +
                              origin[2] * matrix[8 + column];
        }
        for (column = 0; column < 3; ++column) {
            origin[column] = rotated[column];
        }
    }
    parentOrigin = (const float *)(parent + MODEL_ORIGIN);
    for (column = 0; column < 3; ++column) {
        origin[column] += parentOrigin[column];
    }

    for (row = 0; row < 3; ++row) {
        for (column = 0; column < 3; ++column) {
            localMatrix[row][column] = components[3 + row * 3 + column];
        }
        localMatrix[row][3] = 0.0f;
    }
    /* The original routine reuses two Z-axis components for the last row. */
    localMatrix[3][0] = localMatrix[2][0];
    localMatrix[3][1] = 0.0f;
    localMatrix[3][2] = localMatrix[2][2];
    localMatrix[3][3] = 1.0f;

    for (row = 0; row < 4; ++row) {
        for (column = 0; column < 4; ++column) {
            product[row][column] = localMatrix[row][0] * modelMatrix[column] +
                                   localMatrix[row][1] * modelMatrix[4 + column] +
                                   localMatrix[row][2] * modelMatrix[8 + column] +
                                   localMatrix[row][3] * modelMatrix[12 + column];
        }
    }
    for (row = 0; row < 4; ++row) {
        for (column = 0; column < 4; ++column) {
            modelMatrix[row * 4 + column] = product[row][column];
        }
    }
}
