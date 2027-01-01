/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101578c0 */
#define XI_TYPED
#include "Target_InvokeFieldCallback_get_member_helper_101578c0.h"

void Target_InvokeFieldCallback_get_member_helper(struct o_100617b0_v36 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_7c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_InvokeFieldCallback_get_member_helper(a0, a1) Target_InvokeFieldCallback_get_member_helper((struct o_100617b0_v36 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
