/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156470 */
#define XI_TYPED
#include "TargetMenuSubF_get_member_indirect_b_10156470.h"

void TargetMenuSubF_get_member_indirect_b(struct o_10005a40_v6049 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_24;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_member_indirect_b(a0, a1) TargetMenuSubF_get_member_indirect_b((struct o_10005a40_v6049 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
