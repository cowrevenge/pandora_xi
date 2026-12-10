/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100037d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_report_error_100037d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "fn_10312090_10312090.h"

void debug_report_error(unsigned char *self, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    double d4;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (12)) == 0u) goto L_10003889;
    ecx = xi_ld32(self + (12));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) <= 0x900u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10003809;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_10003809: ;
    d1 = (double)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax * 8u + ecx), (uint32_t)(eax));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 8u + xi_ld32(self + (12)) + 4u), (uint32_t)(t2));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x10u + xi_ld32(self + (16))), (uint32_t)((float)d1));
    d3 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x10u + xi_ld32(self + (16)) + 4u), (uint32_t)((float)d3));
    d4 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 0x10u + xi_ld32(self + (16)) + 8u), (uint32_t)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t6 = xi_ld32(self + (16));
    d7 = (double)arg_0x14;
    xi_stf32(XI_PTR(unsigned char *, t5 * 0x10u + t6 + 0xcu), (uint32_t)((float)d7));
    t8 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) << 0xau) + xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    fn_10312090(t8, arg6, 0x400u, t5 << 4u, in_edx, &pnx_callee_edx);
    xi_st8(XI_PTR(unsigned char *, t8) + (1023), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u + xi_ld32(self + (24))), (uint32_t)(arg7));
L_10003889: ;
    return;
}
