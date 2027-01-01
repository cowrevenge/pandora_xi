/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10310485.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_494_10310485.h"

uint32_t pol_viewer_api_slot_494(unsigned char *self, uint32_t in_edx)
{
    return pnx_gcall(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a2cu)) + 0x494u)), 0x17u, (XI_GLOBAL(uint32_t, 0x10456a2cu)), (uint32_t)(uintptr_t)(self), in_edx, 0u);
}
