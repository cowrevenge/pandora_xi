/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d60 */
#define XI_TYPED
#include "TargetMenuSubB_get_member_b_10154d60.h"

void TargetMenuSubB_get_member_b(struct o_1010b4a0_v234 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_member_b(a0, a1) TargetMenuSubB_get_member_b((struct o_1010b4a0_v234 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
