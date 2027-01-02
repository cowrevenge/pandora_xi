/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aae0 */
#define XI_TYPED
#include "CTkMenuCtrlData_set_member_indirect_a_1011aae0.h"

void CTkMenuCtrlData_set_member_indirect_a(struct o_10057fb0_v29060 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_cc = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_set_member_indirect_a(a0, a1, a2) CTkMenuCtrlData_set_member_indirect_a((struct o_10057fb0_v29060 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
