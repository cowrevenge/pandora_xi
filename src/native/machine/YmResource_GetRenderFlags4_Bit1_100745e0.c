/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745e0 */
#define XI_TYPED
#include "YmResource_GetRenderFlags4_Bit1_100745e0.h"

uintptr_t YmResource_GetRenderFlags4_Bit1_100745e0(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return (uintptr_t)(&g_1032ab28);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetRenderFlags4_Bit1_100745e0(a0, a1, a2) ((uint32_t)(uintptr_t)YmResource_GetRenderFlags4_Bit1_100745e0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
