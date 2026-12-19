/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_set_world_position_10038440.h"

void sound_set_world_position(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t esi;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1046393cu));
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
        xi_fpush(pnx_st, pnx_top, d1);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall(0x10311c6cu, 0x0u, 0u, 0u, 0u, 0u);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x10246310u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg3));
    }
    return;
}
