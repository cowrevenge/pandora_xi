/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002be0 */
#define XI_TYPED
#include "Gfx_IsGammaSupported_10002be0.h"

uint32_t Gfx_IsGammaSupported(void)
{
    uintptr_t p = g_1045666c;
    if (p == 0)
    {
        return 0u;
    }
    return ((uint32_t)p & 0xFFFFFF00u) | ((uint32_t)*(const uint8_t *)((const char *)p + 0x915u));
    return 0u;
}
