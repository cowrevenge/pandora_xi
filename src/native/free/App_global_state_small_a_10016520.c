/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_global_state_small_a_10016520.h"

uint32_t App_global_state_small_a(uint32_t *dst1, uint32_t dst2, uint32_t *out_edx)
{
const uint32_t v1 = (XI_GLOBAL(uint32_t, 0x10456a58u));
    *(uint32_t *)((char *)(dst1) + 0u) = (uint32_t)(v1);
;

    const uint32_t v2 = (XI_GLOBAL(uint32_t, 0x10456c08u));
    xi_st32(XI_PTR(unsigned char *, dst2) + (0), (uint32_t)(v2));

    *out_edx = dst2;
    return v2;
    return 0u;
}
