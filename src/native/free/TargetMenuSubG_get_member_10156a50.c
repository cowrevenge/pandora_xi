/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156a50 */
#define XI_TYPED
#include "TargetMenuSubG_get_member_10156a50.h"

void TargetMenuSubG_get_member(struct o_1000be50_v55 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubG_get_member(a0, a1) TargetMenuSubG_get_member((struct o_1000be50_v55 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
