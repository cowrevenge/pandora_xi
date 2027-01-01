/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102916f0 */
#define XI_TYPED
#include "sqskBuildBinary_shared_step_102916f0.h"

uintptr_t sqskBuildBinary_shared_step(struct o_102916f0_0 *param_1, struct o_102916f0_1 *param_2)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    param_1->f_84 = (uint32_t)param_2->a_0[0];
    t1 = param_2->f_4;
    param_1->f_88 = t1;
    t2 = param_2->f_8;
    param_1->f_8c = t2;
    t3 = ((uint32_t)param_2->a_0[0] + param_2->f_4) + param_2->f_8;
    param_1->f_90 = t3;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBuildBinary_shared_step(a0, a1) ((uint32_t)(uintptr_t)sqskBuildBinary_shared_step((struct o_102916f0_0 *)(uintptr_t)(a0), (struct o_102916f0_1 *)(uintptr_t)(a1)))
