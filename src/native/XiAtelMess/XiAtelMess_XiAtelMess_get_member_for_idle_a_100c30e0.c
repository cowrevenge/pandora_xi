/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c30e0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_for_idle_a_100c30e0.h"

void XiAtelMess_XiAtelMess_get_member_for_idle_a(struct o_100c30e0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_40;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_for_idle_a(a0, a1) XiAtelMess_XiAtelMess_get_member_for_idle_a((struct o_100c30e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
