#include "solvers.h"
#include <stdlib.h>
#include <limits.h>

int day1(FILE *in, int part) {
    int idCount[1000] = {0};

    char buffer[16];
    while (fgets(buffer, sizeof(buffer), in) != NULL)
        idCount[atoi(buffer)]++; 

    if (part == 2) {
        for (int i = 0; i < 1000; i++) {
            if (idCount[i] == 0) idCount[i] = INT_MAX;
        }
    }

    int result = 1;
    int someId = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 1000; j++) {
            if (part == 2) {
                someId = idCount[someId] > idCount[j] ? j : someId;
            } else {
                someId = idCount[someId] < idCount[j] ? j : someId;
            }
        }
        result *= someId;
        idCount[someId] = (part == 1) ? 0 : INT_MAX;
        someId = 0;
    }

    return result;
}
