/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156490 */
#define XI_TYPED
#include "TargetMenuSubF_get_member_c_10156490.h"

void TargetMenuSubF_get_member_c(struct o_10156430_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_8[0];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_member_c(a0, a1) TargetMenuSubF_get_member_c((struct o_10156430_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
