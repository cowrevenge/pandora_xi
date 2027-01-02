/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027fce0 */
#define XI_TYPED
#include "M4fInverseGeneral_1027fce0.h"
#include "SqMatrix3_Determinant_10296800.h"
#include "SqMatrixSet_Set_10296430.h"

uint32_t M4fInverseGeneral(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct x_YmMcb l_24;
#endif
    uint32_t reg_eax = 0u;
    double d19;
    double d25;
    double d27;
    double d34;
    double d37;
    double d43;
    double d45;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_64.f_0 = in_ebx;
    l_68.f_0 = in_ebp;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    t1 = ((struct o_1027fce0_5 *)arg_0x4)->f_4;
    l_50.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_1027fce0_5 *)arg_0x4)->f_0;
    *(uint32_t *)&l_34.f_0 = t2;
    t3 = ((struct o_1027fce0_5 *)arg_0x4)->f_c;
    l_58.f_0 = t3;
    t4 = ((struct o_1027fce0_5 *)arg_0x4)->f_8;
    l_54.f_0 = t4;
    t5 = ((struct o_1027fce0_5 *)arg_0x4)->f_14;
    l_44.f_0 = t5;
    t6 = *(uint32_t *)&((struct o_1027fce0_5 *)arg_0x4)->f_10;
    *(uint32_t *)&l_30.f_0 = t6;
    t7 = ((struct o_1027fce0_5 *)arg_0x4)->f_1c;
    l_4c.f_0 = t7;
    t8 = ((struct o_1027fce0_5 *)arg_0x4)->f_18;
    l_48.f_0 = t8;
    t9 = ((struct o_1027fce0_5 *)arg_0x4)->f_24;
    l_5c.f_0 = t9;
    t10 = *(uint32_t *)&((struct o_1027fce0_5 *)arg_0x4)->f_20;
    *(uint32_t *)&l_2c.f_0 = t10;
    t11 = ((struct o_1027fce0_5 *)arg_0x4)->f_2c;
    l_38.f_0 = t11;
    t12 = ((struct o_1027fce0_5 *)arg_0x4)->f_28;
    l_60.f_0 = t12;
    t13 = ((struct o_1027fce0_5 *)arg_0x4)->f_34;
    l_3c.f_0 = t13;
    t14 = *(uint32_t *)&((struct o_1027fce0_5 *)arg_0x4)->f_30;
    *(uint32_t *)&l_28.f_0 = t14;
    t15 = ((struct o_1027fce0_5 *)arg_0x4)->f_3c;
    t16 = ((struct o_1027fce0_5 *)arg_0x4)->f_38;
    l_74.f_0 = t15;
    l_78.f_0 = t16;
    l_40.f_0 = t16;
    l_7c.f_0 = t13;
    arg_0x4 = t15;
    l_80.f_0 = t11;
    l_84.f_0 = t12;
    l_88.f_0 = t9;
    l_8c.f_0 = t7;
    l_90.f_0 = t8;
    l_94.f_0 = t5;
    l_98.f_0 = (uintptr_t)(&l_24);
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t5, t8, t7, t9, t12, t11, t13, t16, t15);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_9c.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d19 = xi_fpop(pnx_st, pnx_top);
    l_a0.f_0 = t15;
    l_a4.f_0 = t16;
    l_a8.f_0 = t13;
    l_ac.f_0 = t11;
    t20 = l_60.f_0;
    l_b0.f_0 = t20;
    t21 = l_5c.f_0;
    l_b4.f_0 = t21;
    t22 = l_58.f_0;
    l_b8.f_0 = t22;
    t23 = l_54.f_0;
    l_bc.f_0 = t23;
    t24 = l_50.f_0;
    l_c0.f_0 = t24;
    l_c4.f_0 = (uintptr_t)(&l_24);
    d25 = xi_fr(pnx_fcw, d19 * ((double)l_34.f_0));
    arg_0x4 = xi_as_u32((float)((float)d25));
    *out_edx = t24;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t24, t23, t22, t21, t20, t11, t13, t16, t15);
    t26 = (*out_edx);
    l_74.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d27 = xi_fpop(pnx_st, pnx_top);
    l_78.f_0 = t15;
    l_7c.f_0 = t16;
    l_80.f_0 = t13;
    t28 = l_4c.f_0;
    l_84.f_0 = t28;
    t29 = l_48.f_0;
    l_88.f_0 = t29;
    t30 = l_44.f_0;
    l_8c.f_0 = t30;
    t31 = l_58.f_0;
    l_90.f_0 = t31;
    t32 = l_54.f_0;
    l_94.f_0 = t32;
    t33 = l_50.f_0;
    l_98.f_0 = t33;
    l_9c.f_0 = (uintptr_t)(&l_24);
    d34 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, d27 * ((double)l_30.f_0)));
    arg_0x4 = xi_as_u32((float)((float)d34));
    *out_ecx = t33;
    *out_edx = (uintptr_t)(&l_24);
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t33, t32, t31, t30, t29, t28, t13, t16, t15);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_a0.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d37 = xi_fpop(pnx_st, pnx_top);
    l_a4.f_0 = t11;
    t38 = l_60.f_0;
    l_a8.f_0 = t38;
    t39 = l_5c.f_0;
    l_ac.f_0 = t39;
    l_b0.f_0 = t28;
    l_b4.f_0 = t29;
    l_b8.f_0 = t30;
    t40 = l_58.f_0;
    l_bc.f_0 = t40;
    t41 = l_54.f_0;
    l_c0.f_0 = t41;
    t42 = l_50.f_0;
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d37 * ((double)l_2c.f_0)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    arg_0x4 = xi_as_u32((float)((float)d43));
    l_c4.f_0 = t42;
    l_c8.f_0 = (uintptr_t)(&l_24);
    *out_edx = t42;
    SqMatrixSet_Set((struct o_10296430_0 *)(&l_24), t42, t41, t40, t30, t29, t28, t39, t38, t11);
    t44 = (*out_edx);
    l_74.f_0 = (uintptr_t)(&l_24);
    SqMatrix3_Determinant((struct o_1027a9f0_0 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
    d45 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, d45 * ((double)l_28.f_0))));
    return reg_eax;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fInverseGeneral(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) M4fInverseGeneral((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
