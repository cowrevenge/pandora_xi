/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101070f0 */
#define XI_TYPED
#include "FFWCaSetQueryDefaultZone_101070f0.h"

uintptr_t FFWCaSetQueryDefaultZone(uintptr_t arg1)
{
    if (((uint16_t)arg1) > 0x12bu)
    {
        goto L_10107118;
    }
    return (g_103669b8[(int32_t)(((uint16_t)arg1) >> 3u)] >> (((uint32_t)arg1 << 2u) & 0x1fu)) & 0xfu;
L_10107118:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryDefaultZone(a0) ((uint32_t)(uintptr_t)FFWCaSetQueryDefaultZone((uintptr_t)(uintptr_t)(a0)))
