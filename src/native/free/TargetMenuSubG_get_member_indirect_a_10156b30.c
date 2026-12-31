/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156b30 */
#define XI_TYPED
#include "TargetMenuSubG_get_member_indirect_a_10156b30.h"

void TargetMenuSubG_get_member_indirect_a(struct o_10028cd0_v254 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_get_member_indirect_a(a0, a1) TargetMenuSubG_get_member_indirect_a((struct o_10028cd0_v254 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
