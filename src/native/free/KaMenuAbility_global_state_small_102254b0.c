/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102254b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_global_state_small_102254b0.h"

uint32_t KaMenuAbility_global_state_small(uint32_t param, uint32_t in_edx, uint32_t *out_edx)
{
XI_GLOBAL(uint32_t, 0x10667168u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param) + (4)));
;

    const uint16_t w = (uint16_t)xi_ld16(XI_PTR(unsigned char *, param) + (8));
    *out_edx = (in_edx & 0xFFFF0000u) | (uint32_t)w;
    XI_GLOBAL(uint32_t, 0x1066716cu) = (uint16_t)(w);
;

    return param;
    return 0u;
}
