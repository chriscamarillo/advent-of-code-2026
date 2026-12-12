#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
#include "solvers.h"

static const char *prog;

static void usage(const char* msg) {
    FILE *out = msg ? stderr : stdout;
    if (msg) fprintf(out, "%s: %s\n", prog, msg);
    fprintf(out, 
            "Usage: %s DAY PART\n"
            "Solves AoC puzzles, reading input from standard input\n"
            "\n"
            "   DAY     puzzle day (1-12)\n"
            "   PART    1 or 2\n",
            prog);
    exit(msg ? 2 : 0);
}


int main(int argc, char **argv) {
    prog = argv[0];

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0) usage(NULL);
    }

    if (argc < 3) usage("missing operand"); 
    if (argc > 3) usage("expected only 2 arguments"); 

    const int day = atoi(argv[1]);
    const int part = atoi(argv[2]);

    if (day < 1 || day > 12) usage("invalid day");
    if (part < 1 || part > 2) usage("invalid part");

    solver s = solver_for(day);
    if (s == NULL) {
        fprintf(stderr, "%s: day %d not solved yet\n", prog, day);
        return 1;
    }

    printf("%d\n", s(stdin, part));

    return 0;
}

