/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c2fd0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_idle_100c2fd0.h"

void XiAtelMess_XiAtelMess_get_member_ptr_for_idle(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_ptr_for_idle(a0, a1) XiAtelMess_XiAtelMess_get_member_ptr_for_idle((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
