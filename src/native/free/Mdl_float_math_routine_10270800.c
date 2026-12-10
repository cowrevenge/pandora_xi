/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_float_math_routine_10270800.h"

void Mdl_float_math_routine(uint32_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    d2 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u)) + 4u), (uint32_t)((float)d2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u));
    d4 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + t3 + 8u), (uint32_t)((float)d4));
    d5 = (double)arg_0x14;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, arg1 * 0xacu + t1 + 0xa4u)) + 0xcu), (uint32_t)((float)d5));
    *out_edx = t3;
    return;
}
