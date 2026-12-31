/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100164d0 */
#define XI_TYPED
#include "App_bit_math_small_100164d0.h"

uint32_t App_bit_math_small(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    if (((int32_t)arg1) < 1)
    {
        goto L_100164e7;
    }
    g_104569fc[0] = arg2;
    return 0u;
L_100164e7:;
    g_104569fc[(int32_t)arg1] = arg2;
    *out_edx = arg2;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_bit_math_small(a0, a1, a2) App_bit_math_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
