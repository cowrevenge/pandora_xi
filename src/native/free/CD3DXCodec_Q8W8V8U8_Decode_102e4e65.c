/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4e65.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Q8W8V8U8_Decode_102e4e65.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_Q8W8V8U8_Decode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if (xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2 >= xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2)
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(self + (24)) + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        edx = arg_0xc;
        esi = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 4u + xi_ld32(self + (4176)) * arg1 + xi_ld32(self + (4180)) * arg2;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a778u));
L_102e4e99: ;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (12), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        d1 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d1));
        t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        arg_0xc = (uint32_t)(t2);
        d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d3));
        t4 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        arg_0xc = (uint32_t)(t4);
        d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)d5));
        t6 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (3));
        arg_0xc = (uint32_t)(t6);
        d7 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)d7));
        if (eax + 4u < esi)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e4e99;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        t8 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t8;
        t9 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t11 = in_edx;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return;
}
