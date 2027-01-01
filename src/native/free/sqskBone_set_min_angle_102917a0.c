/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917a0 */
#define XI_TYPED
#include "sqskBone_set_min_angle_102917a0.h"

uintptr_t sqskBone_set_min_angle(struct o_102917a0_0 *param_1, uint32_t param_2)
{
    double d1;
    d1 = (double)xi_as_f32(param_2);
    param_1->f_94 = (float)((float)d1);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_min_angle(a0, a1) ((uint32_t)(uintptr_t)sqskBone_set_min_angle((struct o_102917a0_0 *)(uintptr_t)(a0), (a1)))
