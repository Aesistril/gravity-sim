#include "vector3.h"

// Error handling was omitted in most parts of this file because
// if MPFR's simple arithmetic operations refuses to work, then we
// got much worse problems. 

vector3 vector3_new() {
    vector3 vec3_ptr;

    mpfr_init(vec3_ptr.x);
    mpfr_init(vec3_ptr.y);
    mpfr_init(vec3_ptr.z);

    return vec3_ptr;
}

void vector3_add(vector3 out, vector3 v1, vector3 v2) {
    mpfr_add(out.x, v1.x, v2.x, MPFR_RNDN);
    mpfr_add(out.y, v1.y, v2.y, MPFR_RNDN);
    mpfr_add(out.z, v1.z, v2.z, MPFR_RNDN);
}

void vector3_sub(vector3 out, vector3 v1, vector3 v2) {
    mpfr_sub(out.x, v1.x, v2.x, MPFR_RNDN);
    mpfr_sub(out.y, v1.y, v2.y, MPFR_RNDN);
    mpfr_sub(out.z, v1.z, v2.z, MPFR_RNDN);
}

void vector3_sqr(vector3 out, vector3 v) {
    mpfr_sqr(out.x, v.x, MPFR_RNDN);
    mpfr_sqr(out.y, v.y, MPFR_RNDN);
    mpfr_sqr(out.z, v.z, MPFR_RNDN);
}


// Finds the distance between two position vectors.
// *distance will be reinitialized
void vector3_distance(mpfr_t *distance, vector3 v1, vector3 v2) {
    vector3 temp = vector3_new();
    mpfr_init(*distance);

    vector3_sub(temp, v1, v2);
    vector3_sqr(temp, temp);
    mpfr_add(*distance, temp.x, temp.y, MPFR_RNDN);
    mpfr_add(*distance, *distance, temp.z, MPFR_RNDN);
    mpfr_sqrt(*distance, *distance, MPFR_RNDN);

    vector3_free(&temp);
}

void vector3_free(vector3 *vec3_ptr) {
    mpfr_clear(vec3_ptr->x);
    mpfr_clear(vec3_ptr->y);
    mpfr_clear(vec3_ptr->z);
}