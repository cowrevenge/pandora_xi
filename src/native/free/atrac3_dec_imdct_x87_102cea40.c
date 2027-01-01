/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cea40 */
#define XI_TYPED
#include "atrac3_dec_imdct_x87_102cea40.h"

uintptr_t atrac3_dec_imdct_x87(uint32_t pnx_entry, struct o_102cea40_1 *in_eax, uintptr_t in_ebx, struct o_10003710_t3 *in_ecx, struct o_10001e70_v187 *in_edi, struct o_10001e70_v187 *in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t16;
    uint32_t t18;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cea50;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ceaf2;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ceb22;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102ceba3;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cebd3;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            ebx = in_ebx;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102cebfb;
        default:
            break;
    }
E_102cea40:;
    eax = (uintptr_t)((struct o_102cea40_7 *)arg_0x4);
    ebx = (uintptr_t)(&((struct o_102cea40_7 *)arg_0x4)->p_1000);
L_102cea50:;
E_102cea50:;
    d1 = (double)((struct o_102cea40_v39 *)eax)->f_228;
    d2 = (double)((float)xi_fr(pnx_fcw, d1 - ((double)((struct o_102cea40_v39 *)eax)->f_22c)));
    d3 = xi_fr(pnx_fcw, d1 - ((double)((struct o_102cea40_v39 *)eax)->f_22c));
    d4 = (double)((struct o_102cea40_v39 *)eax)->f_22c;
    ((struct o_102cea40_v39 *)eax)->f_228 = (float)((float)d3);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_faddp(d1, d4)));
    ((struct o_102cea40_v39 *)eax)->f_22c = (float)((float)xi_fr(pnx_fcw, xi_faddp(d1, d4)));
    d6 = (double)((struct o_102cea40_v39 *)eax)->f_234;
    d7 = xi_fr(pnx_fcw, d6 + ((double)((struct o_102cea40_v39 *)eax)->f_230));
    d8 = (double)((struct o_102cea40_v39 *)eax)->f_230;
    arg_0x4 = xi_as_u32((float)((float)d7));
    ((struct o_102cea40_v39 *)eax)->f_234 = (float)((float)d7);
    d9 = (double)((float)xi_fr(pnx_fcw, d6 - d8));
    ((struct o_102cea40_v39 *)eax)->f_230 = (float)((float)xi_fr(pnx_fcw, d6 - d8));
    ecx = (uintptr_t)(&((struct o_102cea40_v39 *)eax)->f_b8);
    edx = (uintptr_t)(&((struct o_102cea40_v39 *)eax)->p_220);
    esi = (uintptr_t)(&g_103449d4);
    edi = (uintptr_t)(&g_10344a28);
    x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103449d0) * ((double)((struct o_102cea40_v39 *)eax)->f_c0)) + d9);
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103449d0) * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_102cea40_v39 *)eax)->f_c4));
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103449d0) * d5) + ((double)((struct o_102cea40_v39 *)eax)->f_bc));
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103449d0) * ((double)((struct o_102cea40_v39 *)eax)->f_b8)) + d2);
L_102ceaf2:;
E_102ceaf2:;
    if ((uintptr_t)(((float *)esi) + (1)) <= (uintptr_t)(&g_10344a28))
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v58 *)edx)->f_0) * ((double)(*((float *)edi))))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v58 *)edx)->f_4) * ((double)(*((float *)esi))))));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((struct o_101768a0_v76 *)((unsigned char *)((struct o_102cea40_v58 *)edx) - 4))->f_0) * ((double)(*((float *)esi))))));
        esi = (uintptr_t)(((float *)esi) + (1));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((struct o_1003e0d0_5 *)((unsigned char *)((struct o_102cea40_v58 *)edx) - 8))->f_0) * ((double)(*((float *)edi))))));
        edx = (uintptr_t)(((struct x_FsWordEntry *)((unsigned char *)((struct o_102cea40_v58 *)edx) - 16)));
        edi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)edi) - 4)));
        goto L_102ceaf2;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v58 *)edx)->f_0) * ((double)(*((float *)edi))))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v58 *)edx)->f_4) * ((double)(*((float *)esi))))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((struct o_101768a0_v76 *)((unsigned char *)((struct o_102cea40_v58 *)edx) - 4))->f_0) * ((double)(*((float *)esi))))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((struct o_1003e0d0_5 *)((unsigned char *)((struct o_102cea40_v58 *)edx) - 8))->f_0) * ((double)(*((float *)edi))))));
E_102ceb22:;
    d10 = (double)((float)xi_fr(pnx_fcw, x0 - x3));
    d11 = (double)((float)xi_fr(pnx_fcw, x3 + x0));
    ((struct o_102cea40_v77 *)eax)->f_bc = (uint32_t)cow_f2bits(d11);
    d12 = (double)((float)xi_fr(pnx_fcw, x1 - x2));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x2 + x1)));
    d13 = xi_fr(pnx_fcw, d11 * ((double)g_103449d0));
    ((struct o_100013c0_t3 *)ecx)->f_0 = (uint32_t)cow_f2bits(d10);
    d14 = xi_fr(pnx_fcw, ((double)g_103449d0) * ((double)((struct o_102cea40_v77 *)eax)->f_0));
    d15 = xi_fr(pnx_fcw, d13 + ((double)((struct o_102cea40_v77 *)eax)->f_4));
    ((struct o_102cea40_v77 *)eax)->f_c0 = (uint32_t)cow_f2bits(d12);
    t16 = (uint32_t)arg_0x4;
    d17 = xi_fr(pnx_fcw, ((double)g_103449d0) * ((double)((struct o_102cea40_v77 *)eax)->f_8));
    ((struct o_102cea40_v77 *)eax)->f_c4 = t16;
    edx = (uintptr_t)(&g_103449d4);
    esi = (uintptr_t)(&g_10344a28);
    x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_103449d0)) + ((double)((struct o_102cea40_v77 *)eax)->f_c));
    x2 = xi_fr(pnx_fcw, d17 + d12);
    x1 = xi_fr(pnx_fcw, d14 + d10);
    x0 = d15;
L_102ceba3:;
E_102ceba3:;
    if ((uintptr_t)(((float *)edx) + (1)) <= (uintptr_t)(&g_10344a28))
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v89 *)ecx)->f_4) * ((double)(*((float *)edx))))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)(*((float *)esi))) * ((double)((struct o_102cea40_v89 *)ecx)->f_0))));
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((struct o_1003e0d0_5 *)((unsigned char *)((struct o_102cea40_v89 *)ecx) - 8))->f_0) * ((double)(*((float *)esi))))));
        esi = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)esi) - 4)));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((struct o_101768a0_v76 *)((unsigned char *)((struct o_102cea40_v89 *)ecx) - 4))->f_0) * ((double)(*((float *)edx))))));
        ecx = (uintptr_t)(((struct o_1003e0d0_5 *)((unsigned char *)((struct o_102cea40_v89 *)ecx) - 8)));
        edx = (uintptr_t)(((float *)edx) + (1));
        goto L_102ceba3;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, ((double)((struct o_102cea40_v89 *)ecx)->f_4) * ((double)(*((float *)edx))))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, ((double)(*((float *)esi))) * ((double)((struct o_102cea40_v89 *)ecx)->f_0))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, ((double)((struct o_1003e0d0_5 *)((unsigned char *)((struct o_102cea40_v89 *)ecx) - 8))->f_0) * ((double)(*((float *)esi))))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, ((double)((struct o_101768a0_v76 *)((unsigned char *)((struct o_102cea40_v89 *)ecx) - 4))->f_0) * ((double)(*((float *)edx))))));
    edx = (uintptr_t)(((float *)edx) + (1));
E_102cebd3:;
    arg_0x4 = xi_as_u32((float)((float)x3));
    ((struct o_102cea40_v109 *)eax)->f_0 = (float)((float)x1);
    t18 = (uint32_t)arg_0x4;
    ((struct o_102cea40_v109 *)eax)->f_4 = (float)((float)x0);
    ((struct o_102cea40_v109 *)eax)->f_8 = (float)((float)x2);
    ((struct o_102cea40_v109 *)eax)->f_c = t18;
    if ((uintptr_t)((((struct o_102cea40_v109 *)eax) + (1))) < ebx)
    {
        eax = (uintptr_t)((((struct o_102cea40_v109 *)eax) + (1)));
        goto L_102cea50;
    }
    eax = (uintptr_t)((((struct o_102cea40_v109 *)eax) + (1)));
E_102cebfb:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_imdct_x87(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)atrac3_dec_imdct_x87(((a0) == 0x102cea50u ? 1u : (a0) == 0x102ceaf2u ? 2u : (a0) == 0x102ceb22u ? 3u : (a0) == 0x102ceba3u ? 4u : (a0) == 0x102cebd3u ? 5u : (a0) == 0x102cebfbu ? 6u : 0u), (struct o_102cea40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003710_t3 *)(uintptr_t)(a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
