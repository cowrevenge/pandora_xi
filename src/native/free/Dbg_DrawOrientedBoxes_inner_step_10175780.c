/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10175780 */
#define XI_TYPED
#include "Dbg_DrawOrientedBoxes_inner_step_10175780.h"

void Dbg_DrawOrientedBoxes_inner_step(struct o_1016c060_0 *arg1, uintptr_t arg2, struct o_1000d950_0 *arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    uint32_t l_88;
    struct o_100013c0_t3 l_84;
    float l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10111f10_t3 l_40;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    double d14;
    double d4;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_8c.f_0 = in_ebx;
    l_90.f_0 = in_ebp;
    l_10.f_0 = arg3->f_0;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    l_40.f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
    l_30.f_0 = 0u;
    l_2c.f_0 = 0x3f800000u;
    l_28.f_0 = 0u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_18.f_0 = 0x3f800000u;
    l_14.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    t1 = arg3->f_4;
    l_c.f_0 = t1;
    t2 = arg3->f_8;
    l_8.f_0 = t2;
    t3 = (uint32_t)(arg2 - (uintptr_t)(&l_80));
    l_84.f_0 = t3;
    l_88 = 4u;
    ebx = t3;
    esi = (uintptr_t)(&l_80);
    loc_84 = t3;
    loc_88 = 4u;
L_10175842:;
    ebx = ((uint32_t)ebx) + (uint32_t)esi;
    ebp = 4u;
    edi = (uintptr_t)(&l_40);
L_1017584d:;
    d4 = (double)g_103295d8;
    *(uint32_t *)&(*((float *)esi)) = 0u;
    eax = (uintptr_t)((struct o_100283c0_v7 *)edi);
    ecx = (uintptr_t)((struct o_10001520_v178 *)ebx);
    edx = 4u;
    x0 = d4;
L_10175862:;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
        eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_10175862;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
    *((float *)esi) = (float)((float)x0);
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = (uintptr_t)(((float *)esi) + (1));
        edi = (uintptr_t)((((struct o_100283c0_v7 *)edi) + (1)));
        goto L_1017584d;
    }
    esi = (uintptr_t)(((float *)esi) + (1));
    l_88 = (uint32_t)(loc_88 - 1u);
    if (loc_88 != 1u)
    {
        loc_88 = loc_88 - 1u;
        goto L_1017583e;
    }
    t5 = l_7c.f_0;
    t6 = l_78.f_0;
    arg1->f_4 = t5;
    t7 = l_74.f_0;
    arg1->f_8 = t6;
    t8 = l_70.f_0;
    arg1->f_c = t7;
    t9 = l_6c.f_0;
    arg1->f_10 = t8;
    t10 = l_68.f_0;
    arg1->f_14 = t9;
    t11 = l_64.f_0;
    arg1->f_18 = t10;
    t12 = l_60.f_0;
    arg1->f_1c = t11;
    t13 = l_5c.f_0;
    d14 = (double)l_80;
    arg1->f_20 = t12;
    t15 = l_58.f_0;
    arg1->f_24 = t13;
    t16 = l_54.f_0;
    arg1->f_0 = (float)((float)d14);
    arg1->f_28 = t15;
    t17 = l_50.f_0;
    arg1->f_2c = t16;
    t18 = l_4c.f_0;
    arg1->f_30 = t17;
    t19 = l_48.f_0;
    arg1->f_34 = t18;
    t20 = l_44.f_0;
    arg1->f_38 = t19;
    arg1->f_3c = t20;
    return;
L_1017583e:;
    ebx = loc_84;
    goto L_10175842;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawOrientedBoxes_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) Dbg_DrawOrientedBoxes_inner_step((struct o_1016c060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10))
