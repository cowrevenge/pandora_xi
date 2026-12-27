/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106c80 */
#define XI_TYPED
#include "NetCellFont_bit_math_routine_b_10106c80.h"

uintptr_t NetCellFont_bit_math_routine_b(uintptr_t self, struct o_10106c80_1 *arg1, struct o_10106c80_2 *arg2, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2->f_0 >= 0x14u)
    {
        goto L_10106ccd;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg2->f_0));
    arg2->a_4[(uint16_t)ecx].f_0 = (uint16_t)arg1->f_0;
    t1 = arg1->f_2;
    arg2->a_4[arg2->f_0].f_4 = t1;
    t2 = arg1->f_6;
    t3 = arg2->f_0;
    arg2->a_4[(int32_t)t3].f_8 = t2;
    arg2->f_0 = (uint16_t)((uint16_t)(arg2->f_0 + 1u));
    *out_edx = (t3 * 3u) + 3u;
    return (uintptr_t)(&arg1->p_a);
L_10106ccd:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_bit_math_routine_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_bit_math_routine_b((uintptr_t)(uintptr_t)(a0), (struct o_10106c80_1 *)(uintptr_t)(a1), (struct o_10106c80_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
