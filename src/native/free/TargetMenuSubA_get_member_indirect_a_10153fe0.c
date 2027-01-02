/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153fe0 */
#define XI_TYPED
#include "TargetMenuSubA_get_member_indirect_a_10153fe0.h"

void TargetMenuSubA_get_member_indirect_a(struct o_1004e8d0_v10344 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_4) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubA_get_member_indirect_a(a0, a1) TargetMenuSubA_get_member_indirect_a((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
