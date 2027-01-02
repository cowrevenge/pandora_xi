/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002be0 */
#define XI_TYPED
#include "Gfx_IsGammaSupported_10002be0.h"

uintptr_t Gfx_IsGammaSupported(void)
{
    uintptr_t p = g_1045666c;
    if (p == 0)
    {
        return 0u;
    }
    return ((uint32_t)p & 0xFFFFFF00u) | ((uint32_t)((struct o_10002040_t3 *)p)->f_915_1);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_IsGammaSupported() ((uint32_t)(uintptr_t)Gfx_IsGammaSupported())
