/* The triangle test and hit record ABI used by the UrT 4.3.4 server hit model. */
typedef struct { float x, y, z; } Vector3;

#if defined(NODE_TRIANGLE)
#define DETERMINANT_EPSILON 0.000001f

typedef struct {
    float u;
    int reserved;
    float v;
    float distance;
} TriangleIntersection;

int vmMain(const Vector3 *vertices, const Vector3 *start, const Vector3 *direction,
           TriangleIntersection *intersection)
{
    Vector3 edge1, edge2, rayCrossEdge, relative, relativeCrossEdge;
    float determinant, inverse, u, v;

    edge1.x = vertices[1].x - vertices[0].x;
    edge1.y = vertices[1].y - vertices[0].y;
    edge1.z = vertices[1].z - vertices[0].z;
    edge2.x = vertices[2].x - vertices[0].x;
    edge2.y = vertices[2].y - vertices[0].y;
    edge2.z = vertices[2].z - vertices[0].z;

    rayCrossEdge.x = direction->y * edge2.z - direction->z * edge2.y;
    rayCrossEdge.y = direction->z * edge2.x - direction->x * edge2.z;
    rayCrossEdge.z = direction->x * edge2.y - direction->y * edge2.x;
    determinant = edge1.x * rayCrossEdge.x +
                  edge1.y * rayCrossEdge.y + edge1.z * rayCrossEdge.z;
    if (!(determinant <= -DETERMINANT_EPSILON) && determinant < DETERMINANT_EPSILON) {
        return 0;
    }
    inverse = 1.0f / determinant;
    relative.x = start->x - vertices[0].x;
    relative.y = start->y - vertices[0].y;
    relative.z = start->z - vertices[0].z;
    u = (relative.x * rayCrossEdge.x +
         relative.y * rayCrossEdge.y + relative.z * rayCrossEdge.z) * inverse;
    if (u < 0.0f || u > 1.0f) {
        return 0;
    }
    relativeCrossEdge.x = relative.y * edge1.z - relative.z * edge1.y;
    relativeCrossEdge.y = relative.z * edge1.x - relative.x * edge1.z;
    relativeCrossEdge.z = relative.x * edge1.y - relative.y * edge1.x;
    v = (direction->x * relativeCrossEdge.x +
         direction->y * relativeCrossEdge.y + direction->z * relativeCrossEdge.z) * inverse;
    if (v < 0.0f || u + v > 1.0f) {
        return 0;
    }
    intersection->u = u;
    intersection->v = v;
    intersection->distance = (edge2.x * relativeCrossEdge.x +
        edge2.y * relativeCrossEdge.y + edge2.z * relativeCrossEdge.z) * inverse;
    return 1;
}

#elif defined(NODE_HIT_RECORD)
#define HIT_COUNT_OFFSET 64
#define HIT_RECORDS_OFFSET 68
#define MAX_NODE_HITS 10

typedef struct {
    int zone;
    Vector3 orientation;
    float distance;
} NodeHit;

void vmMain(char *result, int zone, const Vector3 *orientation, float distance)
{
    int *count = (int *)(result + HIT_COUNT_OFFSET);
    NodeHit *records = (NodeHit *)(result + HIT_RECORDS_OFFSET);
    NodeHit *record;
    if (zone == 0 || *count >= MAX_NODE_HITS) {
        return;
    }
    record = &records[*count];
    ++*count;
    record->zone = zone;
    record->orientation = *orientation;
    record->distance = distance;
}
#else
#error Select the node collision entry point
#endif
