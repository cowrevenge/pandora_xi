/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155080 */
#define XI_TYPED
#include "TargetMenuSubC_get_member_10155080.h"

void TargetMenuSubC_get_member(struct o_1003b210_v268 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubC_get_member(a0, a1) TargetMenuSubC_get_member((struct o_1003b210_v268 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
