/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_IsGammaSupported_10002be0.h"

uint32_t Gfx_IsGammaSupported()
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x1045666Cu));
    if (p == 0u)
    {
        return 0u;
    }

    return (p & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, p) + (2325));
    return 0u;
}
