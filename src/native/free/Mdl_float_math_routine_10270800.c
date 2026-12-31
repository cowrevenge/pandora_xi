/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_float_math_routine_10270800.h"

uint32_t Mdl_float_math_routine(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, float arg_0xc, float arg_0x10, float arg_0x14, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d2;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t3;
    t1 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    d2 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u)) + 4u), (float)((float)d2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u));
    d4 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + t3 + 8u), (float)((float)d4));
    d5 = (double)arg_0x14;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u)) + 0xcu), (float)((float)d5));
    *out_edx = t3;
    return (uint32_t)(arg2 * 0x14u);
}
