/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102fa570 */
#define XI_TYPED
#include "sse_D3DXQuaternionRotationMatrix_102fa570.h"

uintptr_t sse_D3DXQuaternionRotationMatrix(uint32_t pnx_entry, struct o_10003710_v59 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, struct o_10003710_v59 *arg_0x4, struct o_102fa570_11 *arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_n23127 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102fa5a0;
        case 2:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102fa63d;
        case 3:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102fa67a;
        default:
            break;
    }
    l_4.f_0 = in_edi;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_ebx;
    if (!(((double)g_109fa11c) >= xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_0) + ((double)arg_0x8->f_14)) + ((double)arg_0x8->f_28))))
    {
        eax = (uintptr_t)arg_0x4;
        edx = (uintptr_t)arg_0x8;
        x1 = (double)arg_0x8->f_28;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_0) + ((double)arg_0x8->f_14)) + ((double)arg_0x8->f_28));
    E_102fa63d:;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_109fa120)))) * ((double)g_109fa124));
        d11 = xi_fr(pnx_fcw, ((double)g_109fa128) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_109fa120)))) * ((double)g_109fa124)));
        ((struct o_10026ef0_0 *)eax)->f_c = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102fa570_v29 *)edx)->f_18) - ((double)((struct o_102fa570_v29 *)edx)->f_24)) * d11);
        ((struct o_10026ef0_0 *)eax)->f_0 = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102fa570_v29 *)edx)->f_20) - ((double)((struct o_102fa570_v29 *)edx)->f_8)) * d11);
        ((struct o_10026ef0_0 *)eax)->f_4 = (float)((float)d13);
        d14 = xi_fr(pnx_fcw, d11 * xi_fr(pnx_fcw, ((double)((struct o_102fa570_v29 *)edx)->f_4) - ((double)((struct o_102fa570_v29 *)edx)->f_10)));
        ((struct o_10026ef0_0 *)eax)->f_8 = (float)((float)d14);
    }
    else
    {
        eax = (uintptr_t)arg_0x4;
        edx = (uintptr_t)arg_0x8;
        ebp = *(uint32_t *)&arg_0x8->f_28;
        esi = *(uint32_t *)&arg_0x8->f_14;
        edi = *(uint32_t *)&arg_0x8->f_0;
        x1 = (double)arg_0x8->f_28;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8->f_0) + ((double)arg_0x8->f_14)) + ((double)arg_0x8->f_28));
    E_102fa5a0:;
        l_1c.f_0_4 = edi;
        l_18.f_0 = esi;
        l_14.f_0 = ebp;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_109fa130) + ((double)l_1c.a_0_4[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])) - ((double)l_1c.a_0_4[(int32_t)(g_109fa110[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])]));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d1 - ((double)l_1c.a_0_4[(int32_t)(g_109fa110[(int32_t)(g_109fa110[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])])])))) * ((double)g_109fa134));
        d3 = (double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))];
        t4 = g_109fa110[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)];
        t5 = g_109fa110[(int32_t)(g_109fa110[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])];
        d6 = xi_fr(pnx_fcw, ((double)g_109fa138) / d2);
        ((struct o_1027a880_2 *)eax)->a_0[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)] = (float)((float)d2);
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)) * 16)))->a_0[(int32_t)t4].f_0_4)) + ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)t4) * 16)))->a_0[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)].f_0_4))) * d6);
        ((struct o_1027a880_2 *)eax)->a_0[(int32_t)t4] = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)t5) * 16)))->a_0[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)].f_0_4)) + ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)) * 16)))->a_0[(int32_t)t5].f_0_4))) * d6);
        ((struct o_1027a880_2 *)eax)->a_0[(int32_t)t5] = (float)((float)d8);
        d9 = xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)t4) * 16)))->a_0[(int32_t)t5].f_0_4)) - ((double)(*(float *)&((struct o_102fa570_v75 *)(((unsigned char *)((struct o_102fa570_v75 *)edx) + ((int32_t)t5) * 16)))->a_0[(int32_t)t4].f_0_4))));
        ((struct o_1027a880_2 *)eax)->a_0[3] = (float)((float)d9);
        edx = (uintptr_t)(&((struct o_102fa570_v75 *)edx)->a_0[(int32_t)t4]);
    }
E_102fa67a:;
    *out_ebx = l_10.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_4.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sse_D3DXQuaternionRotationMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)sse_D3DXQuaternionRotationMatrix(((a0) == 0x102fa5a0u ? 1u : (a0) == 0x102fa63du ? 2u : (a0) == 0x102fa67au ? 3u : 0u), (struct o_10003710_v59 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10003710_v59 *)(uintptr_t)(a10), (struct o_102fa570_11 *)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
