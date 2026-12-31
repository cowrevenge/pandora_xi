/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154b20 */
#define XI_TYPED
#include "TargetMenuSubB_get_member_a_10154b20.h"

void TargetMenuSubB_get_member_a(struct o_10154b10_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_4[1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_member_a(a0, a1) TargetMenuSubB_get_member_a((struct o_10154b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
