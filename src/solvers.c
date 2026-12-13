#include "solvers.h"

static const solver solvers[] = {
    [1] = day1,
    [2] = day2,
};

solver solver_for(int day) {
    if (day < 0 || (size_t) day >= sizeof solvers / sizeof solvers[0]) {
        return NULL;
    }
    return solvers[day];
}
