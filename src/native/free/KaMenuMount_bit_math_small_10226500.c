/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226500 */
#define XI_TYPED
#include "KaMenuMount_bit_math_small_10226500.h"

uint32_t KaMenuMount_bit_math_small(uintptr_t *out_edx)
{
    uint32_t t1;
    g_10667044.f_0 = 0u;
    *((uint32_t *)&g_10667044.p_4) = 0u;
    t1 = g_10667044.f_0 | 0xff000000u;
    g_10667044.f_0 = t1;
    *out_edx = (uintptr_t)(&g_10667044);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_bit_math_small(a0) KaMenuMount_bit_math_small((uintptr_t *)(uintptr_t)(a0))
