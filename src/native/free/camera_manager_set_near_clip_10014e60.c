/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_manager_set_near_clip_10014e60.h"

uint32_t camera_manager_set_near_clip(uint32_t pnx_sp0_src, float arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d2;
    uint32_t t1;
    t1 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    d2 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t1) + (764), (float)((float)d2));
    return t1;
    return 0u;
}
