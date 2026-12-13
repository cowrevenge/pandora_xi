/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e3176.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A8P8_Encode_102e3176.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "D3DX_codec_fpu_set_truncate_102e2005.h"

void CD3DXCodec_A8P8_Encode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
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
    double d12;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    if (xi_ld32(self + (4168)) != 0u)
    {
        t1 = arg_0xc;
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-36)));
    t2 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        arg_0xc = (uint32_t)(t2);
    }
    *out_edx = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
    t3 = xi_ld32(self + (24));
    t4 = xi_ld32(self + (4176));
    t5 = xi_ld32(self + (4180));
    t6 = xi_ld32(self + (44));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    (D3DX_codec_fpu_set_truncate(XI_CAST(unsigned char *, t6), pnx_fcw, &pnx_fcw), 0u);
    t7 = in_edx;
    if (xi_ld32(self + (4184)) == 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        ebx = (arg1 & 3u) * 0x20u + (arg2 & 3u) * 4u + t6;
        esi = 0u;
        loc_10 = 0u;
L_102e31e3: ;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
        edi = arg_0xc;
        loc_14 = 0u;
        loc_c = 0u;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (esi & 3u) * 4u));
L_102e31f7: ;
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)));
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)));
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, d10 * d10));
        if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x1034616cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1034616cu)), (*pnx_top), 3u, in_fswx);
        }
        else
        {
            eax = loc_c;
            loc_14 = loc_c;
        }
        if (loc_c + 1u < 0x100u)
        {
            ecx = ecx + 0x10u;
            loc_c = loc_c + 1u;
            goto L_102e31f7;
        }
        d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_10 + 0xcu)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u))) + x0);
        xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)((uint32_t)xi_fist32(pnx_fcw, d12) << 8u | loc_14)));
        if (esi + 1u < xi_ld32(self + (4184)))
        {
            edx = edx + 2u;
            esi = esi + 1u;
            loc_10 = loc_10 + 0x10u;
            goto L_102e31e1;
        }
        edx = edx + 2u;
    }
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b1a4cu));
    *out_edx = edx;
    (XI_GLOBAL(uint32_t, 0x109b1a4cu)); return;
L_102e31e1: ;
    goto L_102e31e3;
}
