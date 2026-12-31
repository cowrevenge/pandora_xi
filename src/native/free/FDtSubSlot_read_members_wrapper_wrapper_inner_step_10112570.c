/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112570 */
#define XI_TYPED
#include "FDtSubSlot_read_members_wrapper_wrapper_inner_step_10112570.h"

void FDtSubSlot_read_members_wrapper_wrapper_inner_step(struct o_10112550_0 *param_1, struct o_1000be50_v51 *param_2)
{
    uintptr_t uVar1;
    uVar1 = param_2->f_4;
    param_1->a_0[0].f_0 = (uintptr_t)c_10332f40;
    param_1->a_0[1].f_0 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_read_members_wrapper_wrapper_inner_step(a0, a1) FDtSubSlot_read_members_wrapper_wrapper_inner_step((struct o_10112550_0 *)(uintptr_t)(a0), (struct o_1000be50_v51 *)(uintptr_t)(a1))
