/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_manager_get_time_scale_clamped_10014d20.h"

uint32_t camera_manager_get_time_scale_clamped(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t ecx;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (40));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_10014d3d;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return 0u;
L_10014d3d: ;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)));
    return 0u;
    return 0u;
}
