/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_manager_set_fog_near_10014eb0.h"

uint32_t camera_manager_set_fog_near(uint32_t pnx_sp0_src, float arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d2;
    uint32_t t1;
    t1 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    d2 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t1) + (788), (float)((float)d2));
    return t1;
    return 0u;
}
