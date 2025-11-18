#include "physics.h"
#include "vector3.h"
#include <mpfr.h>

// TODO: optimize for both bodies.
// a = (G * m2)/d*d
void phy_grav_accel(body_t *bself, body_t *bother) {
    vector3 distance = vector3_new();
    mpfr_t g_m2;
    mpfr_init(g_m2);

    // TODO: might be problematic
    vector3_sub(distance, bother->location, bself->location);
    mpfr_mul(g_m2, G_CONST, bother->mass, MPFR_RNDN);
    

    vector3_free(&distance);
}

void phy_init() {
    mpfr_init_set_str(G_CONST, "6.67408e-11", 10, MPFR_RNDN);
}