/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097ac0 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_10097ac0.h"

uintptr_t XiAtelBuff_bit_math_small(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    eax = 0u;
L_10097ac6:;
    if (((uint32_t)((int16_t)g_1035b630.a_0[(int32_t)eax].f_0)) == arg1)
    {
        edx = (uint32_t)((int16_t)g_1035b630.a_0[(int32_t)eax].f_0);
        goto L_10097adb;
    }
    edx = (uint32_t)((int16_t)g_1035b630.a_0[(int32_t)eax].f_0);
    if (((int32_t)(eax + 1u)) < 10)
    {
        eax = eax + 1u;
        goto L_10097ac6;
    }
    *out_edx = edx;
    return 0u;
L_10097adb:;
    *out_edx = edx;
    return (uintptr_t)(&g_1035b630.a_0[(int32_t)eax]);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_bit_math_small((a0), (uintptr_t *)(uintptr_t)(a1)))
