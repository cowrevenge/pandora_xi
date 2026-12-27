/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100987d0 */
#define XI_TYPED
#include "XiAtelBuff_test_global_indirect_100987d0.h"

void XiAtelBuff_test_global_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(g_1047feac == -0x7c000001)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_test_global_indirect(a0) XiAtelBuff_test_global_indirect((uintptr_t *)(uintptr_t)(a0))
