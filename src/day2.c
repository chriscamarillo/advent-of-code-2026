#include "solvers.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int part1(char*);
static int part2(char*);

const int dmap[6][6] = {
    {6, 1, 2, 3, 4, 5},
    {5, 6, 1, 2, 3, 4},
    {4, 5, 6, 1, 2, 3},
    {3, 4, 5, 6, 1, 2},
    {2, 3, 4, 5, 6, 1},
    {1, 2, 3, 4, 5, 6},
};

const char colors[] = "roygbv";
const signed char idx[256] = {
    ['r'] = 0,
    ['o'] = 1,
    ['y'] = 2,
    ['g'] = 3,
    ['b'] = 4,
    ['v'] = 5,
};


int day2(FILE *in, int part) {
    char program[2048];

    fgets(program, sizeof(program), in);

    if (part == 1) {
        return part1(program);
    }
    return part2(program);
}

static int part1(char *program) {
    int d = 0;

    int pos = 0;
    int npos;

    for (char *c = program; *c && *c != '\n'; c++) {
        npos = idx[(unsigned char)*c];
        printf("%c - pos: %d npos: %d d: %d\n", *c, pos, npos, dmap[pos][npos]);
        d += dmap[pos][npos];
        pos = npos;
    }
    return d;
}

static int part2(char *program) {
    int d = 0;

    // count em up
    int counts[256] = {0};
    for (char *c = program; *c && *c != '\n'; c++) counts[(size_t)*c]++;

    // walk it like i talk it
    int currentPosition = 0;
    for (char *c = "rvbgyo"; *c; c++) {
        printf("try: %c\n", *c);
        while (counts[(size_t)*c]) {
            if (currentPosition == idx[*c]) {
                printf("REPEATAAA AHHHH MAN with %c - 6\n", *c);
                d += 6;
            } else {
                printf("we going far %c - %d\n", *c, dmap[currentPosition][idx[*c]]);
                d += dmap[currentPosition][idx[*c]];
                currentPosition = idx[*c];
            }
            counts[(size_t)*c]--;
        } 
    }

    printf("r count: %d\n", counts['r']);
    return d;
}
