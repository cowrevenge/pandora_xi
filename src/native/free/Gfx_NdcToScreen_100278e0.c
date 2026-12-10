/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100278e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_NdcToScreen_100278e0.h"
#include "CAcc_fn_10009e00_10009e00.h"

void Gfx_NdcToScreen(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), &pnx_callee_eax), 0u);
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (8)) >> 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (12)) >> 1u;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * (double)(int32_t)t3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    return;
}
