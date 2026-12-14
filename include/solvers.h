#ifndef AOC_2026_SOLVERS_H
#define AOC_2026_SOLVERS_H

#include <stdio.h>

#define DAYS X(1) X(2)

typedef int (*solver)(FILE *in, int part);

solver solver_for(int day);

#define X(n) int day##n(FILE *in, int part);
    DAYS
#undef X

#endif
