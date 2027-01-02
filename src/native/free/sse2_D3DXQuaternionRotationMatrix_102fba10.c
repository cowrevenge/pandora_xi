/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102fba10 */
#define XI_TYPED
#include "sse2_D3DXQuaternionRotationMatrix_102fba10.h"

uintptr_t sse2_D3DXQuaternionRotationMatrix(struct o_1027a780_1 *arg1, struct o_102fba10_1 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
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
    uint32_t ebp;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    l_4.f_0 = in_edi;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_ebx;
    if (!(((double)g_109fa27c) >= xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0_4) + ((double)arg2->f_14_4)) + ((double)arg2->f_28_4))))
    {
        x1 = (double)arg2->f_28_4;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0_4) + ((double)arg2->f_14_4)) + ((double)arg2->f_28_4));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_109fa280)))) * ((double)g_109fa284));
        d11 = xi_fr(pnx_fcw, ((double)g_109fa288) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_109fa280)))) * ((double)g_109fa284)));
        arg1->a_0[3] = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18_4) - ((double)arg2->f_24_4)) * d11);
        arg1->a_0[0] = (float)((float)d12);
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20_4) - ((double)arg2->f_8_4)) * d11);
        arg1->a_0[1] = (float)((float)d13);
        d14 = xi_fr(pnx_fcw, d11 * xi_fr(pnx_fcw, ((double)arg2->f_4_4) - ((double)arg2->f_10_4)));
        arg1->a_0[2] = (float)((float)d14);
        edx = (uintptr_t)arg2;
    }
    else
    {
        ebp = *(uint32_t *)&arg2->f_28_4;
        esi = *(uint32_t *)&arg2->f_14_4;
        edi = *(uint32_t *)&arg2->f_0_4;
        x1 = (double)arg2->f_28_4;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0_4) + ((double)arg2->f_14_4)) + ((double)arg2->f_28_4));
        l_1c.f_0_4 = edi;
        l_18.f_0 = esi;
        l_14.f_0 = ebp;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_109fa290) + ((double)l_1c.a_0_4[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])) - ((double)l_1c.a_0_4[(int32_t)(g_109fa270[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])]));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d1 - ((double)l_1c.a_0_4[(int32_t)(g_109fa270[(int32_t)(g_109fa270[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])])])))) * ((double)g_109fa294));
        d3 = (double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))];
        t4 = g_109fa270[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)];
        t5 = g_109fa270[(int32_t)(g_109fa270[(int32_t)((((double)l_1c.a_0_4[(int32_t)(cow_bits2f(esi) > cow_bits2f(edi))]) >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)])];
        d6 = xi_fr(pnx_fcw, ((double)g_109fa298) / d2);
        arg1->a_0[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)] = (float)((float)d2);
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)) * 16)))->a_0_4[(int32_t)t4].f_0_4)) + ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)t4) * 16)))->a_0_4[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)].f_0_4))) * d6);
        arg1->a_0[(int32_t)t4] = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)t5) * 16)))->a_0_4[(int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)].f_0_4)) + ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)((d3 >= x1) ? (cow_bits2f(esi) > cow_bits2f(edi)) : 2u)) * 16)))->a_0_4[(int32_t)t5].f_0_4))) * d6);
        arg1->a_0[(int32_t)t5] = (float)((float)d8);
        d9 = xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)t4) * 16)))->a_0_4[(int32_t)t5].f_0_4)) - ((double)(*(float *)&((struct o_102fba10_1 *)(((unsigned char *)arg2 + ((int32_t)t5) * 16)))->a_0_4[(int32_t)t4].f_0_4))));
        arg1->a_0[3] = (float)((float)d9);
        edx = (uintptr_t)(&arg2->a_0_4[(int32_t)t4]);
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sse2_D3DXQuaternionRotationMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)sse2_D3DXQuaternionRotationMatrix((struct o_1027a780_1 *)(uintptr_t)(a0), (struct o_102fba10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
