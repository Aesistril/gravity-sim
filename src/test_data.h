    body_t sun;
    mpfr_init(sun.location.x);
    mpfr_init(sun.location.y);
    mpfr_init(sun.location.z);
    mpfr_init(sun.speed.x);
    mpfr_init(sun.speed.y);
    mpfr_init(sun.speed.z);
    mpfr_init(sun.accel.x);
    mpfr_init(sun.accel.y);
    mpfr_init(sun.accel.z);
    mpfr_init_set_str(sun.mass, "1988920000000000000000000000000", 10, MPFR_RNDN);

    body_t earth;
    mpfr_init_set_str(earth.location.x, "150000000000000000000000000000", 10, MPFR_RNDN); // 1.5e11 m
    mpfr_init_set_str(earth.location.y, "0", 10, MPFR_RNDN);
    mpfr_init_set_str(earth.location.z, "0", 10, MPFR_RNDN);
    mpfr_init_set_str(earth.speed.x, "0", 10, MPFR_RNDN);
    mpfr_init_set_str(earth.speed.y, "30000000", 10, MPFR_RNDN); // m/s
    mpfr_init_set_str(earth.speed.z, "0", 10, MPFR_RNDN);
    mpfr_init(earth.accel.x);
    mpfr_init(earth.accel.y);
    mpfr_init(earth.accel.z);
    mpfr_init_set_str(earth.mass, "5972000000000000000000000000", 10, MPFR_RNDN); // 5.972e24 kg
