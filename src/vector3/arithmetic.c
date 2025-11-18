#include "vector3.h"

// Add two vectors
void vector3_add(vector3 *out, const vector3 *v1, const vector3 *v2) {
    mpfr_add(out->x, v1->x, v2->x, MPFR_RNDN);
    mpfr_add(out->y, v1->y, v2->y, MPFR_RNDN);
    mpfr_add(out->z, v1->z, v2->z, MPFR_RNDN);
}

// Subtract two vectors
void vector3_sub(vector3 *out, const vector3 *v1, const vector3 *v2) {
    mpfr_sub(out->x, v1->x, v2->x, MPFR_RNDN);
    mpfr_sub(out->y, v1->y, v2->y, MPFR_RNDN);
    mpfr_sub(out->z, v1->z, v2->z, MPFR_RNDN);
}

////////////////////// MULTIPLICATION //////////////////////

// Multiply two vectors component-wise
void vector3_mul(vector3 *out, const vector3 *v1, const vector3 *v2) {
    mpfr_mul(out->x, v1->x, v2->x, MPFR_RNDN);
    mpfr_mul(out->y, v1->y, v2->y, MPFR_RNDN);
    mpfr_mul(out->z, v1->z, v2->z, MPFR_RNDN);
}

// Multiply vector by scalar
void vector3_mul_by_num(vector3 *out, const vector3 *v, const mpfr_t num) {
    mpfr_mul(out->x, v->x, num, MPFR_RNDN);
    mpfr_mul(out->y, v->y, num, MPFR_RNDN);
    mpfr_mul(out->z, v->z, num, MPFR_RNDN);
}

////////////////////// DIVISION //////////////////////

// Divide two vectors component-wise
void vector3_div(vector3 *out, const vector3 *v1, const vector3 *v2) {
    mpfr_div(out->x, v1->x, v2->x, MPFR_RNDN);
    mpfr_div(out->y, v1->y, v2->y, MPFR_RNDN);
    mpfr_div(out->z, v1->z, v2->z, MPFR_RNDN);
}

// Divide vector by scalar
void vector3_div_by_num(vector3 *out, const vector3 *v, const mpfr_t num) {
    mpfr_div(out->x, v->x, num, MPFR_RNDN);
    mpfr_div(out->y, v->y, num, MPFR_RNDN);
    mpfr_div(out->z, v->z, num, MPFR_RNDN);
}


