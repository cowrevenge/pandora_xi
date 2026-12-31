/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016c060 */
#define XI_TYPED
#include "dbg_draw_1016c060.h"

uintptr_t dbg_draw(struct o_1016c060_0 *arg1, struct o_1016c060_1 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uint32_t l_44;
    float l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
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
    double d2;
    uintptr_t eax = 0u;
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
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_48 = in_ebx;
    l_4c = in_ebp;
    l_50 = in_esi;
    l_54 = in_edi;
    t1 = (uint32_t)(arg_0x8 - (uintptr_t)(&l_40));
    l_44 = t1;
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
    eax = (uintptr_t)((struct o_100283c0_v5 *)edi);
    ecx = (uintptr_t)((struct o_10001e70_v183 *)ebx);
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
        edi = (uintptr_t)((((struct o_100283c0_v5 *)edi) + (1)));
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
    t5 = l_3c;
    t6 = l_38;
    arg1->f_4 = t5;
    t7 = l_34;
    arg1->f_8 = t6;
    t8 = l_30;
    arg1->f_c = t7;
    t9 = l_2c;
    arg1->f_10 = t8;
    t10 = l_28;
    arg1->f_14 = t9;
    t11 = l_24;
    arg1->f_18 = t10;
    t12 = l_20;
    arg1->f_1c = t11;
    t13 = l_1c;
    d14 = (double)l_40;
    arg1->f_20 = t12;
    t15 = l_18;
    arg1->f_24 = t13;
    t16 = l_14;
    arg1->f_0 = (float)((float)d14);
    arg1->f_28 = t15;
    t17 = l_10;
    arg1->f_2c = t16;
    t18 = l_c;
    arg1->f_30 = t17;
    t19 = l_8;
    arg1->f_34 = t18;
    t20 = l_4;
    arg1->f_38 = t19;
    arg1->f_3c = t20;
    return (uintptr_t)((struct o_10045800_v30 *)eax);
L_1016c083:;
    ebx = loc_44;
    goto L_1016c087;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dbg_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)dbg_draw((struct o_1016c060_0 *)(uintptr_t)(a0), (struct o_1016c060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10)))
