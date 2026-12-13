/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4d23.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_L6V5U5_Decode_102e4d23.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_L6V5U5_Decode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t8;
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
        edx = arg_0xc;
        edi = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 2u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        ebx = in_ebx;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u));
L_102e4d5a: ;
        t1 = (uint32_t)(int8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) << 3u) >> 3u);
        t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        arg_0xc = (uint32_t)(t1);
        t3 = (uint32_t)(int8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(t2 >> 5u << 3u) >> 3u);
        d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        arg_0xc = (uint32_t)(t3);
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d4));
        d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d5));
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)0.0));
        t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 0xau;
        arg_0xc = (uint32_t)(t6);
        d7 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10346178u)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)d7));
        if (eax + 2u < edi)
        {
            eax = eax + 2u;
            edx = edx + 0x10u;
            ebx = t1;
            goto L_102e4d5a;
        }
        eax = eax + 2u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        t8 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t8;
        t9 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t11 = in_edx;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return;
}
