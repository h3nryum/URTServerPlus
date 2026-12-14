#ifndef URTP_PENETRATION_H
#define URTP_PENETRATION_H

#define TRACE_WORDS 16
#define HIT_WORDS 67
#define MAX_EXTRA_PLAYERS 8

typedef struct {
    int trace[TRACE_WORDS];
    int hit[HIT_WORDS];
} PlayerHit;

typedef struct {
    int limit;
    int count;
    PlayerHit records[MAX_EXTRA_PLAYERS];
} TracePenetration;

#endif
