/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917b0 */
#define XI_TYPED
#include "sqskBone_set_max_angle_102917b0.h"

void sqskBone_set_max_angle(struct o_10251090_v208 *param_1, uint32_t param_2)
{
    param_1->f_98 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_max_angle(a0, a1) sqskBone_set_max_angle((struct o_10251090_v208 *)(uintptr_t)(a0), (a1))
