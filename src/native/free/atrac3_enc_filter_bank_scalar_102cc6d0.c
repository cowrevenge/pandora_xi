/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cc6d0 */
#define XI_TYPED
#include "atrac3_enc_filter_bank_scalar_102cc6d0.h"

uintptr_t atrac3_enc_filter_bank_scalar(uint32_t pnx_entry, uint32_t in_df, struct x_menu_conf1 *in_eax, uint32_t in_ebp, uint32_t in_ebx, void *in_ecx, uintptr_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10001520_v178 *machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10005a40_v6732 l_1264;
    struct o_100013c0_t3 l_1260;
    struct o_100013c0_t3 l_125c;
    struct o_100013c0_t3 l_1258;
    struct o_10005a40_v6653 l_1254;
    struct o_1029bf70_v27 *l_1250;
    uint32_t l_124c;
    struct o_10005a40_v6146 l_1248;
    uint32_t l_1244;
    uint32_t l_1240;
    struct o_10005a40_v6146 l_123c;
    uint32_t l_1238;
    uint32_t l_1234;
    struct o_10001520_v178 *l_1230;
    uint32_t l_122c;
    struct o_10003710_v59 l_1228;
    struct o_n23401 l_10c8;
    struct o_n23403 l_10c4;
    struct o_n23404 l_10c0;
    struct o_n23402 l_10bc;
    struct o_n23399 l_10b8;
    struct o_n23400 l_100c;
    struct o_n23398 l_1008;
    struct o_n23397 l_1004;
    struct o_n23396 l_1000;
    struct x_YmMcb l_228;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d19;
    double d20;
    double d21;
    double d22;
    double d25;
    double d26;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_122c;
    uint32_t loc_1234;
    uint32_t loc_1238;
    uintptr_t loc_123c;
    uint32_t loc_1240;
    uint32_t loc_1244;
    uintptr_t loc_1248;
    uint32_t loc_124c;
    uintptr_t loc_1250;
    uintptr_t t1;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uintptr_t t23;
    struct o_1029bf70_v27 *t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102cc6da;
        case 2:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102cc788;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1250 = (uintptr_t)l_1250;
            loc_124c = l_124c;
            loc_1248 = l_1248.f_0;
            loc_1244 = l_1244;
            loc_1240 = l_1240;
            loc_123c = l_123c.f_0;
            loc_1238 = l_1238;
            loc_1234 = l_1234;
            loc_122c = l_122c;
            goto E_102cc78c;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102cc7f2;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102cc822;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102cc894;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102cc8c4;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102cc914;
        default:
            break;
    }
E_102cc6da:;
    l_1258.f_0 = in_ebx;
    l_125c.f_0 = in_ebp;
    l_1260.f_0 = in_esi;
    l_1264.f_0 = in_edi;
    t1 = arg_0x8 + 0x2800u;
    l_1230 = (struct o_10001520_v178 *)t1;
    t2 = arg_0x8;
    esi = t1;
    edi = (uintptr_t)(&l_1228);
    ecx = 0x8au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1248.f_0 = (uint32_t)(t2 + 8u);
    t3 = (uint32_t)((uintptr_t)(&l_1000) - arg_0x4);
    l_122c = t3;
    t4 = (uint32_t)((uintptr_t)(&l_1004) - arg_0x4);
    l_1234 = t4;
    t5 = (uint32_t)((uintptr_t)(&l_1008) - arg_0x4);
    l_1244 = t5;
    t6 = (uint32_t)((uintptr_t)(&l_10b8) - arg_0x4);
    l_124c = t6;
    t7 = (uint32_t)((uintptr_t)(&l_1228) - arg_0x4);
    l_1240 = t7;
    l_1250 = (struct o_1029bf70_v27 *)(&l_1228);
    t8 = ((uintptr_t)(&l_100c) - arg_0x4);
    l_123c.f_0 = t8;
    t9 = (uint32_t)((uintptr_t)(&l_10c8) - arg_0x4);
    l_1238 = t9;
    eax = arg_0x4 + 0xcu;
    edx = t8;
    ebx = (uint32_t)((uintptr_t)(&l_10bc) - arg_0x4);
    ebp = (uint32_t)((uintptr_t)(&l_10c4) - arg_0x4);
    esi = ((uintptr_t)(&l_10c0) - arg_0x4);
    loc_1248 = t2 + 8u;
    loc_122c = t3;
    loc_1234 = t4;
    loc_1244 = t5;
    loc_124c = t6;
    loc_1240 = t7;
    loc_1250 = (uintptr_t)(&l_1228);
    loc_123c = t8;
    loc_1238 = t9;
L_102cc78c:;
E_102cc78c:;
    d10 = (double)((struct o_102a35b0_v120 *)eax)[-2].f_0_4;
    *(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)loc_1244] = (float)((float)d10);
    d11 = (double)((struct o_102a35b0_v120 *)eax)[-3].f_0_4;
    d12 = xi_fr(pnx_fcw, xi_faddp(d10, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)(*(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)((uint32_t)esi)])))));
    *(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)((uint32_t)edx)] = (float)((float)d11);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)g_10343d20)) + ((double)(*(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)ebp])));
    l_1254.f_0 = (float)((float)((double)((float)d13)));
    d14 = (double)((struct o_102a35b0_v120 *)eax)->f_0_4;
    *(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)l_122c] = (float)((float)d14);
    d15 = (double)((struct o_102a35b0_v120 *)eax)[-1].f_0_4;
    d16 = xi_fr(pnx_fcw, xi_faddp(d14, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)(*(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)l_124c])))));
    *(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)l_1234] = (float)((float)d15);
    ecx = (uintptr_t)(&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)loc_1244]);
    edx = (uintptr_t)(&g_10343d24);
    edi = (uintptr_t)(&g_10343d78);
    x3 = (double)l_1254.f_0;
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)g_10343d20)) + ((double)(*(float *)&((struct o_102a35b0_v120 *)eax)->a_0_1[(int32_t)ebx])));
    x1 = d16;
    x0 = d12;
L_102cc7f2:;
E_102cc7f2:;
    if ((uintptr_t)(((float *)edx) + (1)) != (uintptr_t)(&g_10343d7c))
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((float *)ecx)[-3]) * ((double)(*((float *)edx))))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)(*((float *)edx))))));
        edx = (uintptr_t)(((float *)edx) + (1));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edi))))));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)(*((float *)edi))))));
        ecx = (uintptr_t)(((float *)ecx) + (-2));
        edi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)edi) - 4)));
        goto L_102cc7f2;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((float *)ecx)[-3]) * ((double)(*((float *)edx))))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)(*((float *)edx))))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edi))))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)(*((float *)edi))))));
E_102cc822:;
    t17 = l_124c;
    t18 = l_1240;
    *(float *)&((uint8_t *)eax)[(int32_t)ebp] = (float)((float)xi_fr(pnx_fcw, x3 + x0));
    *(float *)&((uint8_t *)eax)[(int32_t)((uint32_t)esi)] = (float)((float)xi_fr(pnx_fcw, x0 - x3));
    *(float *)&((uint8_t *)eax)[(int32_t)ebx] = (float)((float)xi_fr(pnx_fcw, x2 + x1));
    d19 = xi_fr(pnx_fcw, x1 - x2);
    *(float *)&((uint8_t *)eax)[(int32_t)t17] = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)(*(float *)&((uint8_t *)eax)[(int32_t)((uint32_t)esi)]))) + ((double)l_1250->f_4));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)l_1250->f_8)) + ((double)(*(float *)&((uint8_t *)eax)[(int32_t)ebx])));
    d22 = xi_fr(pnx_fcw, xi_faddp(d19, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)(*(float *)&((uint8_t *)eax)[(int32_t)t18])))));
    l_1254.f_0 = (float)((float)((double)((float)d20)));
    ecx = (uintptr_t)(&((uint8_t *)eax)[(int32_t)l_1238]);
    edx = (uintptr_t)(&g_10343d24);
    edi = (uintptr_t)(&g_10343d78);
    x3 = (double)((float)d20);
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10343d20) * ((double)(*(float *)&((uint8_t *)eax)[(int32_t)ebp]))) + ((double)l_1250->f_0));
    x1 = d21;
    x0 = d22;
L_102cc894:;
E_102cc894:;
    if ((uintptr_t)(((float *)edx) + (1)) != (uintptr_t)(&g_10343d7c))
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)(*((float *)edx))))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((float *)ecx)[-3]) * ((double)(*((float *)edx))))));
        edx = (uintptr_t)(((float *)edx) + (1));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)(*((float *)edi))))));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edi))))));
        ecx = (uintptr_t)(((float *)ecx) + (-4));
        edi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)edi) - 4)));
        goto L_102cc894;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((float *)ecx)[-2]) * ((double)(*((float *)edx))))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((float *)ecx)[-3]) * ((double)(*((float *)edx))))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((float *)ecx)[-1]) * ((double)(*((float *)edi))))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edi))))));
E_102cc8c4:;
    l_1254.f_0 = (float)((float)((double)((float)x3)));
    t23 = (uint32_t)l_1248.f_0 + 0x10u;
    l_1248.f_0 = t23;
    t24 = (l_1250 + (1));
    l_1250 = t24;
    ((float *)t23)[-6] = (float)((float)xi_fr(pnx_fcw, x2 + x1));
    ((float *)t23)[-5] = (float)((float)xi_fr(pnx_fcw, x1 - x2));
    d25 = xi_fr(pnx_fcw, x0 - ((double)l_1254.f_0));
    ((float *)t23)[-4] = (float)((float)d25);
    d26 = xi_fr(pnx_fcw, ((double)l_1254.f_0) + x0);
    ((float *)t23)[-3] = (float)((float)d26);
    if ((uintptr_t)t24 != (uintptr_t)(&l_228))
    {
        eax = (uint32_t)eax + 0x10u;
        goto L_102cc788;
    }
    eax = (uint32_t)eax + 0x10u;
    edx = (uintptr_t)t24;
E_102cc914:;
    esi = (uintptr_t)((struct o_10001520_v178 *)edx);
    edi = (uintptr_t)l_1230;
    ecx = 0x8au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_1258.f_0;
    *out_esi = l_1260.f_0;
    *out_edi = l_1264.f_0;
    *out_ebp = l_125c.f_0;
    *out_edx = (uintptr_t)((struct o_10001520_v178 *)edx);
    return eax;
L_102cc788:;
E_102cc788:;
    edx = l_123c.f_0;
    loc_1248 = l_1248.f_0;
    loc_122c = l_122c;
    loc_1234 = l_1234;
    loc_1244 = l_1244;
    loc_124c = l_124c;
    loc_1240 = l_1240;
    loc_1250 = (uintptr_t)l_1250;
    loc_123c = l_123c.f_0;
    loc_1238 = l_1238;
    goto L_102cc78c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_filter_bank_scalar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)atrac3_enc_filter_bank_scalar(((a0) == 0x102cc6dau ? 1u : (a0) == 0x102cc788u ? 2u : (a0) == 0x102cc78cu ? 3u : (a0) == 0x102cc7f2u ? 4u : (a0) == 0x102cc822u ? 5u : (a0) == 0x102cc894u ? 6u : (a0) == 0x102cc8c4u ? 7u : (a0) == 0x102cc914u ? 8u : 0u), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (void *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10001520_v178 *)(uintptr_t)(a10), (a11), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
