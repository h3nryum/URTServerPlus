/* Traverse UrT's skeletal hit nodes with the verified 4.3.4 VM layout. */
#define MODEL_CURRENT_FRAME 0
#define MODEL_PREVIOUS_FRAME 4
#define MODEL_INTERPOLATION 8
#define MODEL_ANIMATION 88
#define MODEL_CHILDREN 92
#define ANIMATION_NODE_COUNT 80
#define ANIMATION_FRAME_TABLE 96
#define FRAME_NODE_SIZE 112
#define POSE_COMPONENT_COUNT 12

typedef struct {
    unsigned char reserved[64];
    float component[POSE_COMPONENT_COUNT];
} ModelPose;

typedef void (*SetPose)(char *, const ModelPose *);
typedef void (*IntersectLeaf)(char *, const float *, const float *, char *);

void vmMain(char *model, const float *start, const float *direction,
            char *hit, SetPose setPose, IntersectLeaf intersectLeaf)
{
    char *child;
    char *animation;
    const char *frames;
    const ModelPose *from, *to;
    ModelPose pose;
    int index, nodes, component;
    float fraction;

    if (!*(char ***)(model + MODEL_CHILDREN)) {
        intersectLeaf(model, start, direction, hit);
        return;
    }
    for (index = 0; index < *(int *)(*(char **)(model + MODEL_ANIMATION) + ANIMATION_NODE_COUNT); ++index) {
        fraction = *(float *)(model + MODEL_INTERPOLATION);
        child = (*(char ***)(model + MODEL_CHILDREN))[index];
        if (!child) {
            continue;
        }
        animation = *(char **)(model + MODEL_ANIMATION);
        nodes = *(int *)(animation + ANIMATION_NODE_COUNT);
        frames = animation + *(int *)(animation + ANIMATION_FRAME_TABLE);
        from = (const ModelPose *)(frames +
            (nodes * *(int *)(model + MODEL_PREVIOUS_FRAME) + index) * FRAME_NODE_SIZE);
        to = (const ModelPose *)(frames +
            (nodes * *(int *)(model + MODEL_CURRENT_FRAME) + index) * FRAME_NODE_SIZE);
        for (component = 0; component < POSE_COMPONENT_COUNT; ++component) {
            pose.component[component] = from->component[component] +
                (to->component[component] - from->component[component]) * fraction;
        }
        setPose(child, &pose);
        child = (*(char ***)(model + MODEL_CHILDREN))[index];
        if (*(char ***)(child + MODEL_CHILDREN)) {
            vmMain(child, start, direction, hit, setPose, intersectLeaf);
        } else {
            intersectLeaf(child, start, direction, hit);
        }
    }
    intersectLeaf(model, start, direction, hit);
}
