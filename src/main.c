#include <stdlib.h>
#include <gmp.h>
#include <mpfr.h>
#include "vector3.h"
#include "physics.h"

int mpfr_prec = 256;
int deltaT = 1;

int main() {
    mpfr_set_default_prec(mpfr_prec);
    phy_init();
    
    #include "test_data.h"

    int num_bodies = 2;

    body_t *step = malloc(sizeof(body_t) * num_bodies);
    body_t *step_next = malloc(sizeof(body_t) * num_bodies);

    step[0] = sun;
    step[sizeof(body_t)*1] = earth;

    // iterate over the bodies
    for (int i = 0; i < num_bodies; i++) {
        // iterate between bodies to find acceleration
        for (int j = 0; j < num_bodies; j++) {
            if (j == i)    // skip self
                continue;
            
            // phy_grav_accel()
        }

    }


    return EXIT_SUCCESS;
}

