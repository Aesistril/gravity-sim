#include "vector3.h"

// Square each component
void vector3_sqr(vector3 *out, const vector3 *v) {
    mpfr_sqr(out->x, v->x, MPFR_RNDN);
    mpfr_sqr(out->y, v->y, MPFR_RNDN);
    mpfr_sqr(out->z, v->z, MPFR_RNDN);
}

// Euclidean distance between two vectors
void vector3_distance(mpfr_t distance, const vector3 *v1, const vector3 *v2) {
    vector3 temp;
    mpfr_prec_t prec = mpfr_get_prec(v1->x);
    vector3_init(&temp);

    vector3_sub(&temp, v1, v2);

    mpfr_t sum;
    mpfr_init(sum);
    mpfr_sqr(sum, temp.x, MPFR_RNDN);
    mpfr_add(sum, sum, temp.y, MPFR_RNDN);
    mpfr_add(sum, sum, temp.z, MPFR_RNDN);
    mpfr_sqrt(distance, sum, MPFR_RNDN);

    mpfr_clear(sum);
    vector3_free(&temp);
}
