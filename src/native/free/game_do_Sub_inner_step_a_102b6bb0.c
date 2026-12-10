/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_Sub_inner_step_a_102b6bb0.h"

void game_do_Sub_inner_step_a(uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)((int32_t)(arg3 - arg_0x8 - (uint32_t)((int32_t)(arg3 - arg_0x8) >> 0x1fu)) >> 1u);
    d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)(int32_t)arg4);
    arg_0x8 = (uint32_t)(t1);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)(int32_t)arg4);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d2) - d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    return;
}
