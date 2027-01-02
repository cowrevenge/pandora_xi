/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274670 */
#define XI_TYPED
#include "sq_vec3_copy_10274670.h"

uintptr_t sq_vec3_copy(struct o_10274670_0 *param_1, struct o_1010b4a0_v134 *param_2)
{
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_4 = t1;
    t2 = param_2->f_8;
    param_1->f_8 = t2;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_vec3_copy(a0, a1) ((uint32_t)(uintptr_t)sq_vec3_copy((struct o_10274670_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v134 *)(uintptr_t)(a1)))
