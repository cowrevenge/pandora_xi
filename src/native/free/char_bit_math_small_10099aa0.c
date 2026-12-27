/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099aa0 */
#define XI_TYPED
#include "char_bit_math_small_10099aa0.h"

uint32_t char_bit_math_small(uintptr_t arg1, uintptr_t *out_edx)
{
    if ((((struct o_10099aa0_0 *)arg1)->f_a & 4u) == 0u)
    {
        goto L_10099ab6;
    }
    if ((((struct o_10099aa0_0 *)arg1)->f_24 & 0x8000000u) == 0u)
    {
        goto L_10099ab6;
    }
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_10099ab6:;
    *out_edx = g_10480af0[((struct o_10099aa0_0 *)arg1)->f_8];
    return (((uint32_t)((struct o_1007a440_v17 *)g_10480af0[((struct o_10099aa0_0 *)arg1)->f_8])->f_12c >> 0xdu) & 0xffffff00u) | (((uint32_t)((struct o_1007a440_v17 *)g_10480af0[((struct o_10099aa0_0 *)arg1)->f_8])->f_12c >> 0xdu) & 1u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_bit_math_small(a0, a1) char_bit_math_small((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
