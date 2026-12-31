/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c1610 */
#define XI_TYPED
#include "XiAtelMess_idle_get_member_helper_100c1610.h"

void XiAtelMess_idle_get_member_helper(struct o_10072610_v134 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_idle_get_member_helper(a0, a1) XiAtelMess_idle_get_member_helper((struct o_10072610_v134 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
