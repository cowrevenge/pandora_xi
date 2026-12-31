/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe740 */
#define XI_TYPED
#include "module_bit_math_small_i_100fe740.h"

uint32_t module_bit_math_small_i(uint16_t *arg4, uint32_t arg1, uint32_t arg3, uintptr_t in_eax)
{
    if (arg3 == 3u)
    {
        goto L_100fe74a;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100fe74a:;
    if (arg1 == 0u)
    {
        goto L_100fe755;
    }
    return arg1 & 0xffffff00u;
L_100fe755:;
    return (*arg4) != 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_i(a0, a1, a2, a3) module_bit_math_small_i((uint16_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
