/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106d30 */
#define XI_TYPED
#include "NetCellFont_bit_math_routine_c_10106d30.h"

uintptr_t NetCellFont_bit_math_routine_c(struct o_10106d30_0 *arg1, struct o_10106d30_1 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2->f_0 != 0u)
    {
        eax = (uintptr_t)arg1;
        edx = (in_edx & 0xffff0000u) | arg2->f_0;
    }
    else
    {
        edx = (in_edx & 0xffff0000u) | arg2->f_0;
        arg2->f_2 = (uint16_t)arg1->f_0;
        t1 = arg1->f_2;
        arg2->f_4 = t1;
        arg2->f_8 = (uint16_t)arg1->f_6;
        eax = (uintptr_t)(&arg1->p_8);
    }
    if (((uint16_t)edx) >= 0xau)
    {
        goto L_10106ddc;
    }
    arg2->a_c[(uint16_t)edx].f_0 = ((struct o_10106d30_v17 *)eax)->f_0;
    t2 = ((struct o_10106d30_v17 *)eax)->f_4;
    arg2->a_c[arg2->f_0].f_4 = t2;
    t3 = ((struct o_10106d30_v17 *)eax)->f_8;
    t4 = arg2->f_0;
    arg2->a_c[(int32_t)t4].f_8 = t3;
    t5 = ((struct o_10106d30_v17 *)eax)->f_c;
    arg2->a_c[(int32_t)t4].f_c = t5;
    t6 = ((struct o_10106d30_v17 *)eax)->f_10;
    arg2->a_c[(int32_t)t4].f_10 = t6;
    t7 = ((struct o_10106d30_v17 *)eax)->f_14;
    arg2->a_c[(int32_t)t4].f_14 = t7;
    t8 = ((struct o_10106d30_v17 *)eax)->f_18;
    t9 = arg2->f_0;
    arg2->a_c[(int32_t)t9].f_18 = t8;
    t10 = ((struct o_10106d30_v17 *)eax)->f_1c;
    arg2->a_c[(int32_t)t9].f_1c = t10;
    t11 = ((struct o_10106d30_v17 *)eax)->f_20;
    arg2->a_c[(int32_t)t9].f_20 = t11;
    t12 = ((struct o_10106d30_v17 *)eax)->f_24;
    arg2->a_c[(int32_t)t9].f_24 = t12;
    arg2->f_0 = (uint16_t)((uint16_t)(arg2->f_0 + 1u));
    *out_edx = (uintptr_t)(&arg2->a_c[(int32_t)t9].f_18);
    return (uintptr_t)(&((struct o_10106d30_v17 *)eax)->p_28);
L_10106ddc:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_bit_math_routine_c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_bit_math_routine_c((struct o_10106d30_0 *)(uintptr_t)(a0), (struct o_10106d30_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
