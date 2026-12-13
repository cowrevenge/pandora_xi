/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e328e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_P8_Encode_102e328e.h"
#include "CD3DXCodec_Convert_102e17b2.h"

void CD3DXCodec_P8_Encode(unsigned char *self, uint32_t in_ecx, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    double d13;
    double d14;
    double d15;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if (xi_ld32(self + (4168)) == 0u)
    {
        eax = arg_0xc;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        t1 = arg_0xc;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t3 = in_ecx;
        eax = t2;
        ecx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4176));
    t6 = arg_0x4;
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4180));
    t8 = arg_0x8;
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4184));
    arg_0x4 = (uint32_t)(0u);
    if (t9 == 0u)
    {
        edx = t4 + t5 * t6 + t7 * (uint32_t)(uintptr_t)(t8);
    }
    else
    {
        edx = t4 + t5 * t6 + t7 * (uint32_t)(uintptr_t)(t8);
        esi = eax + 8u;
L_102e32d2: ;
        arg_0x8 = (uint32_t)(0x7f7fffffu);
        arg_0xc = (uint32_t)(0u);
        ebx = 0u;
        edi = ecx + 0x38u;
L_102e32e1: ;
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-8)));
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d10) + xi_fr(pnx_fcw, d11 * d11)) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d13 * d13));
        d15 = (double)arg_0x8;
        if (!(d14 < d15))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx);
            x0 = d14;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx);
            x0 = d14;
            t16 = arg_0xc;
            arg_0x8 = (float)((float)x0);
            ebx = t16;
        }
        arg_0xc = (uint32_t)(arg_0xc + 1u);
        if (arg_0xc < 0x100u)
        {
            edi = edi + 0x10u;
            goto L_102e32e1;
        }
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)ebx));
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
        if (arg_0x4 < xi_ld32(XI_PTR(unsigned char *, ecx) + (4184)))
        {
            eax = arg_0x4;
            edx = edx + 1u;
            esi = esi + 0x10u;
            goto L_102e32d2;
        }
        eax = arg_0x4;
        edx = edx + 1u;
    }
    *out_edx = edx;
    return;
}
