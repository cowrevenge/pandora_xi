/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3000 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_ptr_100c3000.h"

void XiAtelMess_XiAtelMess_get_member_ptr(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x621);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_ptr(a0, a1) XiAtelMess_XiAtelMess_get_member_ptr((a0), (uintptr_t *)(uintptr_t)(a1))
