/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d12c0 */
#define XI_TYPED
#include "atrac3_enc_band_noise_level_102d12c0.h"
#include "atrac3_enc_sum_doubled_102d0e70.h"

void atrac3_enc_band_noise_level(uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23393 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_n23393 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    struct o_102d1200_2 *ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    struct o_102d12c0_7 *t1;
    uint32_t t3;
    float *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    double x1;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_102d12c0_7 *)arg_0x4);
    l_18.f_0 = (uintptr_t)t1;
    d2 = (double)g_10344dc4;
    {
        pnx_callee_eax = reg_eax;
        t3 = (atrac3_enc_sum_doubled((struct o_10002130_13 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_4.f_0 = t3;
    t4 = (float *)(&t1->a_0[(int32_t)arg_0x10]);
    t5 = arg_0x10;
    arg_0x4 = (uintptr_t)t4;
    if (((int32_t)(t3 + 3u)) <= 64)
    {
        eax = t5;
        ecx = t3;
        esi = t3 + 3u;
        loc_4 = t3;
        x0 = d2;
    }
    else
    {
        eax = t5;
        ecx = t3;
        loc_4 = t3;
        x0 = d2;
        esi = 0x40u;
    }
    if (((int32_t)(esi - 1u)) >= ((int32_t)ecx))
    {
        esi = esi - 1u;
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_ebp;
        ebx = ((struct o_102d1200_2 *)arg_0x8);
        ebp = -eax;
        edi = (esi * 0x2bu) << 0x10u;
    L_102d131b:;
        arg_0x10 = 0u;
        t6 = (*(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)(arg3 * 0xcu) + (intptr_t)(int32_t)((edi >> 0x17u) * 0xcu) - ((intptr_t)(int32_t)(esi * 4u)))) - (edi & 0x7f800000u);
        arg_0x8 = t6;
        if (((int32_t)ebp) >= 0)
        {
            eax = edi & 0x7f800000u;
            ecx = 0u;
            goto L_102d138b;
        }
        ecx = 0u;
        edx = ebp;
    L_102d134b:;
        d7 = (double)((float)xi_fr(pnx_fcw, ((double)g_10343990) + xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((float *)arg_0x4)[(int32_t)edx]))));
        l_c.f_0_4 = (float)((float)d7);
        t8 = (uint32_t)((int16_t)l_c.f_0_2);
        l_8.f_0 = t8;
        d9 = (double)xi_as_f32(arg_0x10);
        d10 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((float *)arg_0x4)[(int32_t)edx])) - ((double)((int32_t)t8))));
        if (!(d9 < d10))
        {
            eax = (t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d9, d10, (*pnx_top), 2u, in_fswx));
            ecx = ecx | t8;
            x1 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((float *)arg_0x4)[(int32_t)edx])) - ((double)((int32_t)t8))));
        }
        else
        {
            eax = (t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d9, d10, (*pnx_top), 2u, in_fswx));
            ecx = ecx | t8;
            x1 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)((float *)arg_0x4)[(int32_t)edx])) - ((double)((int32_t)t8))));
            arg_0x10 = xi_as_u32((float)((float)x1));
        }
        if (((int32_t)(edx + 1u)) < 0)
        {
            edx = edx + 1u;
            goto L_102d134b;
        }
    L_102d138b:;
        d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * x0);
        d12 = (double)xi_as_f32(arg_0x10);
        if ((xi_fsw(d11, d12, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            d13 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x10)) / ((double)xi_as_f32((uint32_t)arg_0x8)));
            ebx->f_14 = esi;
            if (ecx & 1u)
            {
                x0 = d13;
                goto L_102d13c5;
            }
            x0 = d13;
        L_102d13b0:;
            if (((int32_t)ebx->f_14) >= 61)
            {
                goto L_102d13c5;
            }
            eax = ebx->f_14;
            ebx->f_14 = (uint32_t)(eax + 3u);
            if (!(((uint32_t)(((int32_t)ecx) >> 1u)) & 1u))
            {
                ecx = (uint32_t)(((int32_t)ecx) >> 1u);
                goto L_102d13b0;
            }
        }
    L_102d13c5:;
        if (((int32_t)(esi - 1u)) >= ((int32_t)loc_4))
        {
            esi = esi - 1u;
            edi = edi - 0x2b0000u;
            goto L_102d131b;
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_band_noise_level(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) atrac3_enc_band_noise_level((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12)))
