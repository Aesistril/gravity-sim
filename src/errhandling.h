#ifndef ERRHANDLING_H
#define ERRHANDLING_H

// Error Handling Fatal, crashes the program if errors are detected, for int return type.
#define EHF_INT(func_call) ehf_int((func_call), #func_call, __FILE__, __LINE__)

// Error Handling Soft. Doesn't crash the program, for int return type.
// You gotta define a goto label called `ehs_handle` in the same scope
#define EHS_INT(func_call) \
    do { \
        int ret = (func_call); \
        if (ret != EXIT_SUCCESS) { \
            g_printf("[EHS_INT][%s:%d] Exception in %s. Return value %d. Calling ehs_handle.\n", __FILE__, __LINE__, #func_call, ret); \
            goto ehs_handle; \
        } \
    } while (0)

#endif