/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelGetValue_wrapper_10296010.h"

void sqmoChannelGetValue_wrapper(uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40));
    t2 = arg_0x4;
    d3 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)));
    arg_0x4 = (uint32_t)(t1);
    d4 = xi_fr(pnx_fcw, d3 / (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (36)));
    arg_0x8 = xi_as_u32((float)((float)d4));
    t5 = arg_0x8;
    arg_0x8 = (uint32_t)(t5);
    *out_edx = t1;
    return;
}
