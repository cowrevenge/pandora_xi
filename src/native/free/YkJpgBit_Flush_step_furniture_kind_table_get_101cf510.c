/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkJpgBit_Flush_step_furniture_kind_table_get_101cf510.h"
#include "YkFurniture_SetPosInt_shared_step_101cce90.h"
#include "furniture_kind_table_get_101cce80.h"
#include "grid_draw_outline_10177b40.h"

void YkJpgBit_Flush_step_furniture_kind_table_get(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n22408 *)(uintptr_t)(xi_my + (-80)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_n22408 l_50;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint8_t *t1;
    struct o_101cdd90_v69 *t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_101cdd90_v69 *t15;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t4;
    struct o_101cf510_v24 *t5;
    uint32_t t6;
    uintptr_t t7;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_60.f_0 = arg1;
    *out_edx = arg1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (furniture_kind_table_get(arg1, &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    l_64.f_0 = t2;
    *out_eax = (uint32_t)arg2 << 4u;
    *out_ecx = ((uint32_t)t2 * 4u) + t1[(int32_t)((uint32_t)arg2)];
    *out_edx = t2;
    t3 = t1[(int32_t)((uint32_t)arg2)];
    t4 = ((struct o_n22409 *)&g_1037e248.a_0[(int32_t)((uint32_t)t2)])->a_0[t1[(int32_t)((uint32_t)arg2)]];
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (YkFurniture_SetPosInt_shared_step(t2, &pnx_callee_eax), ((struct o_101cf510_v24 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    l_68.f_0 = t7;
    d8 = (double)((float)((double)(*(float *)((unsigned char *)t5 + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)))));
    l_50.f_0 = (float)((float)d8);
    *out_ecx = t6;
    *out_edx = t7;
    d9 = (double)(*(float *)((unsigned char *)t5 + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (YkFurniture_SetPosInt_shared_step(t7, &pnx_callee_eax), ((struct o_101cdd90_v69 *)pnx_callee_eax));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_6c.f_0 = t12;
    d13 = (double)((float)((double)(*(float *)((unsigned char *)t10 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)))));
    ((struct o_10005a40_v6653 *)&l_50.p_4)->f_0 = (float)((float)d13);
    d14 = (double)(*(float *)((unsigned char *)t10 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = (YkFurniture_SetPosInt_shared_step(t12, &pnx_callee_eax), ((struct o_101cdd90_v69 *)pnx_callee_eax));
    }
    d16 = (double)((float)((double)(*(float *)((unsigned char *)t15 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)))));
    ((struct o_10005a40_v6653 *)&l_50.p_8)->f_0 = (float)((float)d16);
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_50.p_10)->f_0 = (float)((float)((double)((float)d9)));
    ((struct o_100013c0_t3 *)&l_50.p_38)->f_0 = (uint32_t)cow_f2bits(d16);
    ((struct o_10005a40_v6653 *)&l_50.p_14)->f_0 = (float)((float)((double)((float)d14)));
    ((struct o_100013c0_t3 *)&l_50.p_1c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_50.p_2c)->f_0 = 0x3f800000u;
    d17 = (double)((float)((double)(*(float *)((unsigned char *)t15 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)))));
    ((struct o_10005a40_v6653 *)&l_50.p_18)->f_0 = (float)((float)d17);
    l_14.f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_50.p_20)->f_0 = (float)((float)((double)((float)d9)));
    ((struct o_10005a40_v6653 *)&l_50.p_24)->f_0 = (float)((float)((double)((float)d14)));
    d18 = (double)((float)((double)(*(float *)((unsigned char *)t15 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)))));
    ((struct o_10005a40_v6653 *)&l_50.p_28)->f_0 = (float)((float)d18);
    ((struct o_10005a40_v6653 *)&l_50.p_30)->f_0 = (float)((float)((double)((float)d9)));
    ((struct o_10005a40_v6653 *)&l_50.p_34)->f_0 = (float)((float)((double)((float)d14)));
    edx = (t4 - (uintptr_t)(&l_50));
    ebx = t3;
    esi = (uintptr_t)(&l_50);
    edi = 4u;
L_101cf5c9:;
    eax = (uintptr_t)((struct o_10001520_v178 *)esi);
    ecx = 3u;
L_101cf5d0:;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)(*(float *)&(*(uint8_t *)((unsigned char *)((float *)eax) + ((int32_t)((uint32_t)edx))))))) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d19);
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (1));
        ecx = ecx - 1u;
        goto L_101cf5d0;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_10001520_v178 *)esi)->a_4[3]);
        edi = edi - 1u;
        goto L_101cf5c9;
    }
    l_60.f_0 = 0u;
    l_64.f_0 = (uint32_t)((uint32_t)arg3 >> 0x18u);
    l_68.f_0 = (uint32_t)((uint32_t)arg3 >> 0x10u);
    l_6c.f_0 = (uint32_t)((uint32_t)arg3 >> 8u);
    l_70.f_0 = arg3;
    l_74.f_0 = (uintptr_t)(&l_50);
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_50);
    ((XI_AT(-120) grid_draw_outline((uint32_t)arg3 >> 0x10u, (uint32_t)arg3 >> 0x18u, 0u, (struct o_10177b40_3 *)(&l_50), arg3, (uint32_t)arg3 >> 8u, (uint32_t)(*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t20;
    return;
}

#undef l_14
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_Flush_step_furniture_kind_table_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) YkJpgBit_Flush_step_furniture_kind_table_get((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
