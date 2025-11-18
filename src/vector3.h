#ifndef VECTOR3_H
#define VECTOR3_H

#include <mpfr.h>

typedef struct {
    mpfr_t x;
    mpfr_t y;
    mpfr_t z;
} vector3;

vector3 vector3_new();
void vector3_add(vector3 out, vector3 v1, vector3 v2);
void vector3_sub(vector3 out, vector3 v1, vector3 v2);
void vector3_sqr(vector3 out, vector3 v);
void vector3_distance(mpfr_t *distance, vector3 v1, vector3 v2);
void vector3_free(vector3 *vec3_ptr);

#endif