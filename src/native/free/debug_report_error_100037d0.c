/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100037d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_report_error_100037d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "fn_10312090_10312090.h"

void debug_report_error(unsigned char *self, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t pnx_sp0_src, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, uint32_t *out_ecx, uint32_t *out_edx)
{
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u) goto L_10003889;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) <= 0x900u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        goto L_10003809;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    ErrorReport_NoOpVarargsA();
    return;
L_10003809: ;
    d1 = (double)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax * 8u + ecx), (uint32_t)(eax));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 4u), (uint32_t)(t2));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u))), (float)((float)d1));
    d3 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + 4u), (float)((float)d3));
    d4 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + 8u), (float)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    d7 = (double)arg_0x14;
    xi_stf32(XI_PTR(unsigned char *, t5 * 0x10u + t6 + 0xcu), (float)((float)d7));
    t8 = (xi_ld32(XI_PTR(unsigned char *, arg1)) << 0xau) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    fn_10312090(t8, arg6, 0x400u, t5 << 4u, (*out_edx), out_edx);
    xi_st8(XI_PTR(unsigned char *, t8 + 0x3ffu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (uint32_t)(arg7));
L_10003889: ;
    return;
}
