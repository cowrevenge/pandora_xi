/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4a36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A8P8_Decode_102e4a36.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodec_A8P8_Decode(unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 2u + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4;
    t2 = xi_ld32(self + (24));
    t3 = xi_ld32(self + (4180));
    t4 = xi_ld32(self + (4176));
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    if (t2 + t3 * arg2 + t4 * t5 >= t1)
    {
        eax = t2 + t3 * arg2 + t4 * (uint32_t)(uintptr_t)(t5);
        edx = arg_0xc;
    }
    else
    {
        eax = t2 + t3 * arg2 + t4 * (uint32_t)(uintptr_t)(t5);
        edx = arg_0xc;
L_102e4a68: ;
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0x30u);
        esi = t6;
        edi = edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        arg_0xc = (uint32_t)(t7);
        t8 = arg_0x4;
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)d9));
        if (eax + 2u < t8)
        {
            eax = eax + 2u;
            edx = edx + 0x10u;
            goto L_102e4a68;
        }
        eax = eax + 2u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        t10 = edx - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = t10;
        t11 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t12 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t10, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t13 = in_edx;
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return;
}
