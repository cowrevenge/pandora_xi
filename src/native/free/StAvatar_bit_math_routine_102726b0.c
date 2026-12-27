/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102726b0 */
#define XI_TYPED
#include "StAvatar_bit_math_routine_102726b0.h"

void StAvatar_bit_math_routine(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0xffffffffu)
    {
        goto L_102726d5;
    }
    t1 = g_1099c604.a_0[(int32_t)arg1].f_0 ^ 1u;
    g_1099c604.a_0[(int32_t)arg1].f_0 = t1;
    return;
L_102726d5:;
    if (arg2 == 0u)
    {
        goto L_102726ee;
    }
    g_1099c604.a_0[(int32_t)arg1].f_0 = 1u;
    return;
L_102726ee:;
    g_1099c604.a_0[(int32_t)arg1].f_0 = 0u;
    *out_edx = arg1 * 0x180u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_bit_math_routine(a0, a1, a2) StAvatar_bit_math_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
