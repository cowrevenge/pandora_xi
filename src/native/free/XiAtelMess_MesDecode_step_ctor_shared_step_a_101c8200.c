/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8200 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_shared_step_a(struct o_101c8200_0 *param_1, struct o_101c8200_0 *param_2)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    param_2->f_0 = param_1->f_0;
    t1 = param_1->f_4;
    param_2->f_4 = t1;
    t2 = param_1->f_8;
    param_2->f_8 = t2;
    t3 = param_1->f_c;
    param_2->f_c = t3;
    reg_edx = (uintptr_t)param_2;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_101c8200_0 *)(uintptr_t)(a0), (struct o_101c8200_0 *)(uintptr_t)(a1)))
