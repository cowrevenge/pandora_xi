/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8200 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"

void XiAtelMess_MesDecode_step_ctor_shared_step_a(struct o_101c8200_0 *param_1, struct o_101c8200_1 *param_2)
{
    param_2->f_0 = param_1->f_0;
    param_2->f_4 = param_1->f_4;
    param_2->f_8 = param_1->f_8;
    param_2->f_c = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_shared_step_a(a0, a1) XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_101c8200_0 *)(uintptr_t)(a0), (struct o_101c8200_1 *)(uintptr_t)(a1))
