#include "vector3.h"

// Initialize a vector3 with given precision
void vector3_init(vector3 *v) {
    mpfr_init(v->x);
    mpfr_init(v->y);
    mpfr_init(v->z);
}

// Free a vector3
void vector3_free(vector3 *v) {
    mpfr_clear(v->x);
    mpfr_clear(v->y);
    mpfr_clear(v->z);
}
