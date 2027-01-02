/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101815d0 */
#define XI_TYPED
#include "ZoneMap_IsTargetAheadKind9_101815d0.h"
#include "VCalibrate2_fn_10181210_10181210.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"
#include "ZoneMap_GetTargetGroundKindByte_get_member_helper_10168fc0.h"
#include "dbg_draw_1016c060.h"

uintptr_t ZoneMap_IsTargetAheadKind9(struct o_10181210_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(float *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_n21867 *)(uintptr_t)(xi_my + (-168)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_my + (-80)))
#define l_10 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    float l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_n21867 l_a8;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10174ec0_v189 l_50;
    struct x_XiDateTime l_10;
    struct o_10056390_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d18;
    double d19;
    double d22;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10014390_v682 *t3;
    struct o_101815d0_v20 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10005a40_v7208 *t8;
    uintptr_t t9;
    l_b8.f_0 = in_esi;
    l_bc.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (XI_AT(-192) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10181922;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (g_1065ca30 == 0u)
    {
        goto L_10181602;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1065ca30;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10181602:;
    *out_eax = (uintptr_t)(*((struct o_10014390_v682 **)esi));
    t3 = *((struct o_10014390_v682 **)esi);
    t4 = (struct o_101815d0_v20 *)XI_CALL_AT(-188, (uintptr_t)t3->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t5 = *(uint32_t *)&t4->f_4;
    l_b0.f_0 = t5;
    l_a8.f_0 = t4->f_0;
    *(uint32_t *)&(*((float *)&l_a8.a_4[0])) = (uint32_t)t5;
    t6 = t4->f_8;
    *(&l_a8.a_4[1]) = t6;
    l_b4.f_0 = t4->f_0;
    l_ac.f_0 = t6;
    *out_eax = t6;
    t7 = t4->f_0;
    t8 = (struct o_10005a40_v7208 *)XI_CALL_AT(-188, (uintptr_t)(*((struct o_10014390_v682 **)esi))->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t9 = t8->f_4;
    l_b0.f_0 = t9;
    l_c0.f_0 = (uintptr_t)(((float *)&l_a8.a_4[5]));
    l_c4.f_0 = (uintptr_t)(&l_50);
    l_c8.f_0 = (uintptr_t)(&l_50);
    l_50.f_0 = 0x3f800000u;
    *(&l_50.a_4[0]) = 0u;
    *(&l_50.a_4[1]) = 0u;
    *(&l_50.a_4[2]) = 0u;
    *(&l_50.a_4[3]) = 0u;
    *(&l_50.a_4[4]) = 0x3f800000u;
    *(&l_50.a_4[5]) = 0u;
    *(&l_50.a_4[6]) = 0u;
    *(&l_50.a_4[7]) = 0u;
    *(&l_50.a_4[8]) = 0u;
    *(&l_50.a_4[9]) = 0x3f800000u;
    *(&l_50.a_4[10]) = 0u;
    *(&l_50.a_4[11]) = 0u;
    *(&l_50.a_4[12]) = 0u;
    *(&l_50.a_4[13]) = 0u;
    *(&l_50.a_4[14]) = 0x3f800000u;
    *(&l_a8.a_4[6]) = 0u;
    *(&l_a8.a_4[8]) = 0u;
    *(&l_a8.a_4[9]) = 0u;
    *(&l_a8.a_4[10]) = 0x3f800000u;
    *(&l_a8.a_4[11]) = 0u;
    l_74.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_64.f_0 = 0u;
    l_60.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_58.f_0 = 0u;
    l_54.f_0 = 0x3f800000u;
    d10 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t9))));
    *((float *)&l_a8.a_4[5]) = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, sin(cow_bits2f((uint32_t)t9)));
    *((float *)&l_a8.a_4[7]) = (float)((float)((double)((float)(-d11))));
    l_70.f_0 = (float)((float)((double)((float)d11)));
    d12 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t9))));
    l_68.f_0 = (float)((float)d12);
    dbg_draw((struct o_1016c060_0 *)(&l_50), (uintptr_t)(((float *)&l_a8.a_4[5])), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_50), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&(*((float *)&l_a8.a_4[5])) = 0x3f800000u;
    *(&l_a8.a_4[6]) = 0u;
    *(uint32_t *)&(*((float *)&l_a8.a_4[7])) = 0u;
    *(&l_a8.a_4[8]) = 0u;
    *(&l_a8.a_4[9]) = 0u;
    *(&l_a8.a_4[10]) = 0x3f800000u;
    *(&l_a8.a_4[11]) = 0u;
    l_74.f_0 = 0u;
    *(uint32_t *)&l_70.f_0 = 0u;
    l_6c.f_0 = 0u;
    *(uint32_t *)&l_68.f_0 = 0x3f800000u;
    l_64.f_0 = 0u;
    l_54.f_0 = 0x3f800000u;
    t13 = l_a8.f_0;
    l_60.f_0 = t13;
    t14 = *(uint32_t *)&(*((float *)&l_a8.a_4[0]));
    l_5c.f_0 = t14;
    t15 = *(&l_a8.a_4[1]);
    l_58.f_0 = t15;
    *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(((float *)&l_a8.a_4[5]));
    l_d0.f_0 = (uintptr_t)(&l_50);
    l_d4.f_0 = (uintptr_t)(&l_50);
    dbg_draw((struct o_1016c060_0 *)(&l_50), (uintptr_t)(((float *)&l_a8.a_4[5])), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_50), pnx_st, pnx_top, pnx_fcw);
    l_c0.f_0 = (uintptr_t)(&l_c);
    l_c4.f_0 = (uintptr_t)(((float *)&l_a8.a_4[2]));
    l_c8.f_0 = (uintptr_t)(&l_a8);
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_1035818c)) + xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_103295d8))) + xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * ((double)g_1032a3a0))) + cow_bits2f(0u)));
    *((float *)&l_a8.a_4[2]) = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * ((double)g_1035818c)) + xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_103295d8))) + xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_1032a3a0))) + cow_bits2f(0u)));
    *((float *)&l_a8.a_4[3]) = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_1035818c)) + xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * ((double)g_103295d8))) + xi_fr(pnx_fcw, cow_bits2f(0u) * ((double)g_1032a3a0))) + cow_bits2f(0u)));
    *((float *)&l_a8.a_4[4]) = (float)((float)d18);
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)(*((float *)&l_a8.a_4[0]))) - ((double)g_1032961c)));
    *((float *)&l_a8.a_4[0]) = (float)((float)d19);
    *out_eax = (uintptr_t)(&l_a8);
    t20 = (XI_AT(-204) ZoneMapLoad_SegmentHitWithObjects(0u, (uintptr_t)(&self->a_14[22].f_4_4), (struct o_1016b1d0_2 *)(&l_a8), (struct o_1016b1d0_3 *)(((float *)&l_a8.a_4[2])), (struct o_10038a20_0 *)(&l_c), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        goto L_10181922;
    }
    l_c0.f_0 = (uintptr_t)(&l_10);
    l_c4.f_0 = 0x42c80000u;
    t21 = *(uint32_t *)&(*((float *)&l_a8.a_4[4]));
    l_c8.f_0 = t21;
    *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&l_10);
    d22 = (double)((float)xi_fr(pnx_fcw, ((double)(*((float *)&l_a8.a_4[3]))) - ((double)g_1032961c)));
    l_cc = (float)((float)d22);
    t23 = *(uint32_t *)&(*((float *)&l_a8.a_4[2]));
    l_d0.f_0 = t23;
    *out_eax = t23;
    *out_edx = t21;
    t24 = (XI_AT(-212) VCalibrate2_fn_10181210(self, (uintptr_t)(&l_10), t23, cow_f2bits(d22), t21, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, xi_as_f32(cow_f2bits(d22)), xi_as_f32(0x42c80000u), pnx_st, pnx_top, pnx_fcw));
    t25 = (*out_edx);
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        goto L_10181922;
    }
    eax = t24;
    edx = t25;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (ZoneMap_GetTargetGroundKindByte_get_member_helper((struct o_10168fc0_0 *)(&self->a_14[22].f_4_4), &pnx_callee_eax), pnx_callee_eax);
    }
    if (t26 != 9u)
    {
        eax = t26;
        goto L_10181922;
    }
    eax = t26;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10181922:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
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
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_IsTargetAheadKind9(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneMap_IsTargetAheadKind9((struct o_10181210_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
