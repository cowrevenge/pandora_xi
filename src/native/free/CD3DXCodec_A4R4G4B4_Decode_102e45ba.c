/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e45ba.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A4R4G4B4_Decode_102e45ba.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_A4R4G4B4_Decode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    double d6;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    double x0;
    if (xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2 >= xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 2u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2)
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        ecx = xi_ld32(self + (4184));
        edx = arg_0xc;
        edi = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 2u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1033976cu));
L_102e45f0: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 0xfu;
        arg_0xc = (uint32_t)(t1);
        d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d2));
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) >> 4u;
        arg_0xc = (uint32_t)(t3);
        d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d4));
        t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfu;
        arg_0xc = (uint32_t)(t5);
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)d6));
        t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 0xcu;
        arg_0xc = (uint32_t)(t7);
        d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)d8));
        if (eax + 2u < edi)
        {
            eax = eax + 2u;
            ecx = t7;
            edx = edx + 0x10u;
            goto L_102e45f0;
        }
        eax = eax + 2u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        t9 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t9;
        t10 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t12 = in_edx;
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
