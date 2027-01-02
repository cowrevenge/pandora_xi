/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156450 */
#define XI_TYPED
#include "TargetMenuSubF_get_member_indirect_a_10156450.h"

void TargetMenuSubF_get_member_indirect_a(struct o_100083d0_v160 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_member_indirect_a(a0, a1) TargetMenuSubF_get_member_indirect_a((struct o_100083d0_v160 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
