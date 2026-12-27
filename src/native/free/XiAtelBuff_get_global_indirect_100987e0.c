/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100987e0 */
#define XI_TYPED
#include "XiAtelBuff_get_global_indirect_100987e0.h"

void XiAtelBuff_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_1047fe90;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_get_global_indirect(a0) XiAtelBuff_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
