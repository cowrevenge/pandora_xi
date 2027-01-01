/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d12c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_band_noise_level_102d12c0.h"
#include "atrac3_enc_sum_doubled_102d0e70.h"

void atrac3_enc_band_noise_level(uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    double x1;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    d2 = (double)(XI_GLOBAL(float, 0x10344dc4u));
    { pnx_callee_eax = reg_eax; t3 = (atrac3_enc_sum_doubled(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    t4 = t1 + arg_0x10 * 4u;
    t5 = arg_0x10;
    arg_0x4 = t4;
    if ((int32_t)(t3 + 3u) <= 64)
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
    if ((int32_t)(esi - 1u) >= (int32_t)ecx)
    {
        esi = esi - 1u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        ebx = arg_0x8;
        ebp = -eax;
        edi = esi * 0x2bu << 0x10u;
L_102d131b: ;
        arg_0x10 = 0u;
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + arg3 * 0xcu + (edi >> 0x17u) * 0xcu - esi * 4u)) - (edi & 0x7f800000u);
        arg_0x8 = t6;
        if ((int32_t)ebp >= 0)
        {
            eax = edi & 0x7f800000u;
            ecx = 0u;
            goto L_102d138b;
        }
        ecx = 0u;
        edx = ebp;
L_102d134b: ;
        d7 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10343990u)) + xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + arg_0x4))));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
        t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
        d9 = (double)xi_as_f32(arg_0x10);
        d10 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + arg_0x4))) - (double)(int32_t)t8));
        if (!(d9 < d10))
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d9, d10, (*pnx_top), 2u, in_fswx);
            ecx = ecx | t8;
            x1 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + arg_0x4))) - (double)(int32_t)t8));
        }
        else
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d9, d10, (*pnx_top), 2u, in_fswx);
            ecx = ecx | t8;
            x1 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + arg_0x4))) - (double)(int32_t)t8));
            arg_0x10 = xi_as_u32((float)((float)x1));
        }
        if ((int32_t)(edx + 1u) < 0)
        {
            edx = edx + 1u;
            goto L_102d134b;
        }
L_102d138b: ;
        d11 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * x0);
        d12 = (double)xi_as_f32(arg_0x10);
        if ((xi_fsw(d11, d12, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            d13 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) / (double)xi_as_f32(arg_0x8));
            xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(esi));
            if (ecx & 1u)
            {
                x0 = d13;
                goto L_102d13c5;
            }
            x0 = d13;
L_102d13b0: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) >= 61) goto L_102d13c5;
            eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
            xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(eax + 3u));
            if (!((uint32_t)((int32_t)ecx >> 1u) & 1u))
            {
                ecx = (uint32_t)((int32_t)ecx >> 1u);
                goto L_102d13b0;
            }
        }
L_102d13c5: ;
        if ((int32_t)(esi - 1u) >= (int32_t)loc_4)
        {
            esi = esi - 1u;
            edi = edi - 0x2b0000u;
            goto L_102d131b;
        }
    }
    return;
}
