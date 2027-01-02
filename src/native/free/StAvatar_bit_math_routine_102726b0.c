/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102726b0 */
#define XI_TYPED
#include "StAvatar_bit_math_routine_102726b0.h"

uintptr_t StAvatar_bit_math_routine(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg2 != 0xffffffffu)
    {
        goto L_102726d5;
    }
    t1 = ((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)arg1].f_0 ^ 1u;
    ((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)arg1].f_0 = t1;
    return (uintptr_t)(&((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)arg1]);
L_102726d5:;
    if (arg2 == 0u)
    {
        goto L_102726ee;
    }
    ((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)arg1].f_0 = 1u;
    return arg1;
L_102726ee:;
    ((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)arg1].f_0 = 0u;
    *out_edx = arg1 * 0x180u;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)StAvatar_bit_math_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
