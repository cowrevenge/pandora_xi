/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_start_timer_from_net_clock_10085c00.h"
#include "cow_net_clock_ms_since_frame_100dc040.h"

uint32_t XiActor_XiActor_start_timer_from_net_clock(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = cow_net_clock_ms_since_frame();
    t2 = machine_edx;
    d3 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032d42cu)));
    d4 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d7));
    *out_edx = t2;
    return arg1;
}
