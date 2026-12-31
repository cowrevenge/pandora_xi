/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10175780 */
#define XI_TYPED
#include "Dbg_DrawOrientedBoxes_inner_step_10175780.h"

void Dbg_DrawOrientedBoxes_inner_step(struct o_1016c060_0 *arg1, uintptr_t arg2, struct o_1000d950_0 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t l_98;
    uint32_t l_94;
    uintptr_t l_90;
    uintptr_t l_8c;
    uint32_t l_88;
    uint32_t l_84;
    float l_80;
    uint32_t l_7c;
    uint32_t l_78;
    uint32_t l_74;
    uint32_t l_70;
    uint32_t l_6c;
    uint32_t l_68;
    uint32_t l_64;
    uint32_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    uint32_t l_54;
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    struct o_100764c0_v11 l_40;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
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
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_8c = in_ebx;
    l_90 = in_ebp;
    l_10 = arg3->f_0;
    l_94 = in_esi;
    l_98 = in_edi;
    l_40.f_0 = 0x3f800000u;
    *((uint32_t *)&l_40.p_4) = 0u;
    *((uint32_t *)&l_40.p_8) = 0u;
    *((uint32_t *)&l_40.p_c) = 0u;
    l_30 = 0u;
    l_2c = 0x3f800000u;
    l_28 = 0u;
    l_24 = 0u;
    l_20 = 0u;
    l_1c = 0u;
    l_18 = 0x3f800000u;
    l_14 = 0u;
    l_4 = 0x3f800000u;
    t1 = arg3->f_4;
    l_c = t1;
    t2 = arg3->f_8;
    l_8 = t2;
    t3 = (uint32_t)(arg2 - (uintptr_t)(&l_80));
    l_84 = t3;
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
    eax = (uintptr_t)((struct o_100283c0_v5 *)edi);
    ecx = (uintptr_t)((struct o_10001e70_v183 *)ebx);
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
        edi = (uintptr_t)((((struct o_100283c0_v5 *)edi) + (1)));
        goto L_1017584d;
    }
    esi = (uintptr_t)(((float *)esi) + (1));
    l_88 = (uint32_t)(loc_88 - 1u);
    if (loc_88 != 1u)
    {
        loc_88 = loc_88 - 1u;
        goto L_1017583e;
    }
    t5 = l_7c;
    t6 = l_78;
    arg1->f_4 = t5;
    t7 = l_74;
    arg1->f_8 = t6;
    t8 = l_70;
    arg1->f_c = t7;
    t9 = l_6c;
    arg1->f_10 = t8;
    t10 = l_68;
    arg1->f_14 = t9;
    t11 = l_64;
    arg1->f_18 = t10;
    t12 = l_60;
    arg1->f_1c = t11;
    t13 = l_5c;
    d14 = (double)l_80;
    arg1->f_20 = t12;
    t15 = l_58;
    arg1->f_24 = t13;
    t16 = l_54;
    arg1->f_0 = (float)((float)d14);
    arg1->f_28 = t15;
    t17 = l_50;
    arg1->f_2c = t16;
    t18 = l_4c;
    arg1->f_30 = t17;
    t19 = l_48;
    arg1->f_34 = t18;
    t20 = l_44;
    arg1->f_38 = t19;
    arg1->f_3c = t20;
    return;
L_1017583e:;
    ebx = loc_84;
    goto L_10175842;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawOrientedBoxes_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) Dbg_DrawOrientedBoxes_inner_step((struct o_1016c060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10))
