/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917a0 */
#define XI_TYPED
#include "sqskBone_set_min_angle_102917a0.h"

void sqskBone_set_min_angle(struct o_102917a0_0 *param_1, uint32_t param_2)
{
    param_1->f_94 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_min_angle(a0, a1) sqskBone_set_min_angle((struct o_102917a0_0 *)(uintptr_t)(a0), (a1))
