#include "solvers.h"

static const solver solvers[] = {
    #define X(n) [n] = day##n,
        DAYS
    #undef X
};

solver solver_for(int day) {
    if (day < 0 || (size_t) day >= sizeof solvers / sizeof solvers[0]) {
        return NULL;
    }
    return solvers[day];
}
