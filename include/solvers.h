#ifndef AOC_2026_SOLVERS_H
#define AOC_2026_SOLVERS_H

#include <stdio.h>

typedef int (*solver)(FILE *in, int part);

solver solver_for(int day);

int day1(FILE *in, int part);
int day2(FILE *in, int part);

#endif
