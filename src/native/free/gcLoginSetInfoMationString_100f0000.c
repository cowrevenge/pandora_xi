/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginSetInfoMationString_100f0000.h"

uint32_t gcLoginSetInfoMationString(uintptr_t src)
{
    uintptr_t dst = (uintptr_t)(&g_104ca438);
    uint32_t delta = (uint32_t)dst - (uint32_t)src;
    uintptr_t p = src;
    uint32_t c;
    do
    {
        c = ((struct o_100d7ed0_v18 *)p)->f_0_1;
        *(uint8_t *)((unsigned char *)p + ((int32_t)delta) * XI_BY(1, 5)) = (uint8_t)((uint8_t)c);
        ++p;
    }
    while (c != 0u);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetInfoMationString(a0) gcLoginSetInfoMationString((uintptr_t)(uintptr_t)(a0))
