/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_reduce_bits_step_102d1200.h"
#include "atrac3_enc_band_noise_level_102d12c0.h"

uint32_t atrac3_enc_reduce_bits_step(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d10;
    double d11;
    double d13;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = arg_0x10;
    t2 = arg_0xc;
    t3 = arg_0x8;
    t4 = arg_0x4;
    atrac3_enc_band_noise_level(t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x24u), t4, t3, t1, pnx_st, pnx_top, pnx_fcw);
    t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 0x14u)) * 0x2bu << 0x10u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + t2 * 0xcu + (t5 >> 0x17u) * 0xcu - xi_ld32(XI_PTR(unsigned char *, t3 + 0x14u)) * 4u)) - (t5 & 0x7f800000u);
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10344e9cu + t2 * 4u));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + t2 * 8u));
    d9 = (double)(XI_GLOBAL(float, 0x1032961cu));
    arg_0x10 = t6;
    d10 = xi_fr(pnx_fcw, d9 / (double)xi_as_f32(arg_0x10));
    arg_0x8 = xi_as_u32((float)((float)d10));
    if ((int32_t)t1 <= 0)
    {
        eax = 0xcu;
    }
    else
    {
        ebx = t3;
        ebp = t7;
        esi = t8;
        edi = t1;
        eax = 0xcu;
        ecx = arg_0x4;
        ebx = ebx - arg_0x4;
L_102d127e: ;
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx))) + (double)(XI_GLOBAL(float, 0x10343990u)));
        arg_0x4 = xi_as_u32((float)((float)d11));
        t12 = (uint32_t)(int16_t)(uint16_t)arg_0x4;
        arg_0xc = t12;
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) - xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)xi_as_f32(arg_0x8)));
        xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d13));
        xi_st32(XI_PTR(unsigned char *, ebx + ecx), (uint32_t)(t12 & ebp));
        if (edi != 1u)
        {
            eax = eax + xi_ld32(XI_PTR(unsigned char *, esi + (t12 & ebp) * 8u + 4u));
            ecx = ecx + 4u;
            edi = edi - 1u;
            goto L_102d127e;
        }
        eax = eax + xi_ld32(XI_PTR(unsigned char *, esi + (t12 & ebp) * 8u + 4u));
    }
    return eax;
}
