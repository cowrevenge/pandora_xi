/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e3aee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_W11V11U10_Encode_102e3aee.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "D3DX_codec_fpu_set_truncate_102e2005.h"

void CD3DXCodec_W11V11U10_Encode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d8;
    double d9;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (4168)) != 0u)
    {
        t1 = arg_0xc;
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-44)));
    t2 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, in_eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        arg_0xc = (uint32_t)(t2);
    }
    t3 = (arg1 & 3u) * 0x20u + (arg2 & 3u) * 4u + xi_ld32(self + (44));
    *out_edx = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
    t4 = xi_ld32(self + (24));
    t5 = xi_ld32(self + (4176));
    t6 = xi_ld32(self + (4180));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
    (D3DX_codec_fpu_set_truncate(XI_CAST(unsigned char *, xi_ld32(self + (44))), pnx_fcw, &pnx_fcw), 0u);
    t7 = in_edx;
    if (xi_ld32(self + (4184)) == 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        loc_10 = t3;
        ecx = 0u;
        ebx = 0u;
L_102e3b57: ;
        d8 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, loc_10 + (ebx & 3u) * 4u));
        d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc)) * (double)(XI_GLOBAL(uint32_t, 0x1032a698u))) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_10 + (ebx & 3u) * 4u)));
        d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc + 4u)) * (double)(XI_GLOBAL(uint32_t, 0x10346174u))) + d8);
        d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc + 8u)) * (double)(XI_GLOBAL(uint32_t, 0x10346174u))) + d8);
        t12 = (((uint32_t)xi_fist32(pnx_fcw, d10) & 0x7ffu) | (uint32_t)xi_fist32(pnx_fcw, d11) << 0xbu) << 0xau | ((uint32_t)xi_fist32(pnx_fcw, d9) & 0x3ffu);
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t12));
        if (ebx + 1u < xi_ld32(self + (4184)))
        {
            ecx = ecx + 0x10u;
            edx = edx + 4u;
            ebx = ebx + 1u;
            goto L_102e3b57;
        }
        edx = edx + 4u;
    }
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b1a4cu));
    *out_edx = edx;
    (XI_GLOBAL(uint32_t, 0x109b1a4cu)); return;
}
