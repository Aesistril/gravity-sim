#ifndef VECTOR3_H
#define VECTOR3_H

#include <mpfr.h>

typedef struct {
    mpfr_t x;
    mpfr_t y;
    mpfr_t z;
} vector3;

// Initialization / cleanup
void vector3_init(vector3 *v);
void vector3_free(vector3 *v);

// Arithmetic operations
void vector3_add(vector3 *out, const vector3 *v1, const vector3 *v2);
void vector3_sub(vector3 *out, const vector3 *v1, const vector3 *v2);
void vector3_mul(vector3 *out, const vector3 *v1, const vector3 *v2);
void vector3_mul_by_num(vector3 *out, const vector3 *v, const mpfr_t num);
void vector3_div_by_num(vector3 *out, const vector3 *v, const mpfr_t num);

// Vector operations
void vector3_sqr(vector3 *out, const vector3 *v);
void vector3_distance(mpfr_t distance, const vector3 *v1, const vector3 *v2);

#endif
