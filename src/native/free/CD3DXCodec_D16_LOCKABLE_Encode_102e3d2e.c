/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e3d2e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_D16_LOCKABLE_Encode_102e3d2e.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "D3DX_codec_fpu_set_truncate_102e2005.h"

void CD3DXCodec_D16_LOCKABLE_Encode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
double d8;
    double d9;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (4168)) != 0u)
    {
        t1 = arg_0xc;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t2 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, in_eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        arg_0xc = (uint32_t)(t2);
    }
    *out_edx = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
    t3 = xi_ld32(self + (24));
    t4 = xi_ld32(self + (4176));
    t5 = xi_ld32(self + (4180));
    t6 = xi_ld32(self + (44));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    (D3DX_codec_fpu_set_truncate(XI_CAST(unsigned char *, t6), pnx_fcw, &pnx_fcw), 0u);
    t7 = in_edx;
    if (xi_ld32(self + (4184)) == 0u)
    {
        edx = t7;
        goto L_102e3de3;
    }
    ecx = 0u;
    edx = t7;
    esi = (arg1 & 3u) * 0x20u + (arg2 & 3u) * 4u + t6;
    edi = 0u;
L_102e3d90: ;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + arg_0xc + 8u)) * (double)(XI_GLOBAL(uint32_t, 0x10345db0u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + arg_0xc + 4u)) * (double)(XI_GLOBAL(uint32_t, 0x10345dacu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + arg_0xc)) * (double)(XI_GLOBAL(uint32_t, 0x10345da8u)))) * (double)(XI_GLOBAL(uint32_t, 0x10329e90u)));
    d9 = (double)(float)xi_fr(pnx_fcw, d8 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (ecx & 3u) * 4u)));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)(uint32_t)xi_fist32(pnx_fcw, d9)));
    if (ecx + 1u < xi_ld32(self + (4184)))
    {
        ecx = ecx + 1u;
        edx = edx + 2u;
        edi = edi + 0x10u;
        goto L_102e3d90;
    }
    edx = edx + 2u;
L_102e3de3: ;
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b1a4cu));
    *out_edx = edx;
    (XI_GLOBAL(uint32_t, 0x109b1a4cu)); return;
}
