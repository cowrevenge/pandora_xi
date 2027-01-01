/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c060 */
#define XI_TYPED
#include "dbg_draw_1016c060.h"

uint32_t dbg_draw(struct o_100d59a0_1 *arg1, struct x_KzFQuat *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_100013c0_t3 l_44;
    float l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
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
    uint32_t reg_eax = 0u;
    double d14;
    double d2;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_44;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    t1 = (uint32_t)(arg_0x8 - (uintptr_t)(&l_40));
    l_44.f_0 = t1;
    arg_0x8 = 4u;
    ebx = t1;
    esi = (uintptr_t)(&l_40);
    loc_44 = t1;
L_1016c087:;
    ebx = ((uint32_t)ebx) + (uint32_t)esi;
    ebp = 4u;
    edi = (uintptr_t)arg3;
L_1016c092:;
    d2 = (double)g_103295d8;
    *(uint32_t *)&(*((float *)esi)) = 0u;
    eax = (uintptr_t)((struct o_100283c0_v7 *)edi);
    ecx = (uintptr_t)((struct o_10001e70_v187 *)ebx);
    edx = 4u;
    x0 = d2;
L_1016c0a7:;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
        eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_1016c0a7;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
    *((float *)esi) = (float)((float)x0);
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = (uintptr_t)(((float *)esi) + (1));
        edi = (uintptr_t)((((struct o_100283c0_v7 *)edi) + (1)));
        goto L_1016c092;
    }
    esi = (uintptr_t)(((float *)esi) + (1));
    t3 = ((uint32_t)arg_0x8) - 1u;
    t4 = (uint32_t)arg_0x8;
    arg_0x8 = t3;
    if (t4 != 1u)
    {
        goto L_1016c083;
    }
    t5 = l_3c.f_0;
    t6 = l_38.f_0;
    arg1->f_4 = t5;
    t7 = l_34.f_0;
    arg1->f_8 = t6;
    t8 = l_30.f_0;
    arg1->f_c = t7;
    t9 = l_2c.f_0;
    arg1->f_10 = t8;
    t10 = l_28.f_0;
    arg1->f_14 = t9;
    t11 = l_24.f_0;
    arg1->f_18 = t10;
    t12 = l_20.f_0;
    arg1->f_1c = t11;
    t13 = l_1c.f_0;
    d14 = (double)l_40;
    arg1->f_20 = t12;
    t15 = l_18.f_0;
    arg1->f_24 = t13;
    t16 = l_14.f_0;
    arg1->f_0 = (float)((float)d14);
    arg1->f_28 = t15;
    t17 = l_10.f_0;
    arg1->f_2c = t16;
    t18 = l_c.f_0;
    arg1->f_30 = t17;
    t19 = l_8.f_0;
    arg1->f_34 = t18;
    t20 = l_4.f_0;
    arg1->f_38 = t19;
    arg1->f_3c = t20;
    return reg_eax;
L_1016c083:;
    ebx = loc_44;
    goto L_1016c087;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dbg_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) dbg_draw((struct o_100d59a0_1 *)(uintptr_t)(a0), (struct x_KzFQuat *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10))
