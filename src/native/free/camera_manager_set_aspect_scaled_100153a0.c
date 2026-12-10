/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100153a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_manager_set_aspect_scaled_100153a0.h"

void camera_manager_set_aspect_scaled(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104568fcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        d1 = xi_fr(pnx_fcw, (double)arg_0x8 / xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u))) * (double)(XI_GLOBAL(uint32_t, 0x10329d38u))));
        xi_stf32(XI_PTR(unsigned char *, eax) + (752), (uint32_t)((float)d1));
    }
    return;
}
