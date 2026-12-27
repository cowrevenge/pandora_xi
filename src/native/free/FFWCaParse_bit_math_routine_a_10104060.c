/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104060 */
#define XI_TYPED
#include "FFWCaParse_bit_math_routine_a_10104060.h"

uint32_t FFWCaParse_bit_math_routine_a(uint32_t arg4, struct o_10104060_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if (arg1->f_2 == 0u)
    {
        edx = 0u;
        goto L_1010408f;
    }
    edx = 0u;
    esi = (in_esi & 0xffff0000u) | arg1->f_2;
L_10104075:;
    if (arg2 == arg1->a_8[(uint16_t)edx].f_0)
    {
        goto L_101040d2;
    }
    if (((uint16_t)(edx + 1u)) < ((uint16_t)esi))
    {
        edx = edx + 1u;
        goto L_10104075;
    }
    edx = edx + 1u;
    if (((uint16_t)edx) >= 0x14u)
    {
        goto L_101040d2;
    }
L_1010408f:;
    arg1->a_8[(uint16_t)edx].f_0 = arg2;
    t1 = (((arg3 & 0x7fffu) << 2u) ^ (((arg1->a_8[(uint16_t)edx].f_4 & 0xfdu) | 1u) & 3u)) ^ (arg4 << 0x11u);
    arg1->a_8[(uint16_t)edx].f_4 = t1;
    arg1->f_2 = (uint16_t)((uint16_t)(arg1->f_2 + 1u));
    *out_edx = (uint16_t)edx;
    return 1u;
L_101040d2:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaParse_bit_math_routine_a(a0, a1, a2, a3, a4, a5) FFWCaParse_bit_math_routine_a((a0), (struct o_10104060_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
