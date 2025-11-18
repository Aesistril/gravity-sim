#ifndef PHYSICS_H
#define PHYSICS_H

#include <mpfr.h>
#include "vector3.h"


typedef struct {
    mpfr_t mass; // kg
    vector3 speed; // m/s
    vector3 accel;
    vector3 location; // meters 
} body_t;

// it is ugly, but this is the only way to define a global mpfr variable
extern mpfr_t G_CONST; // m3 kg-1 s-2

void phy_init();

#endif