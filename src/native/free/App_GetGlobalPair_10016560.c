/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_GetGlobalPair_10016560.h"

uint32_t App_GetGlobalPair(uint32_t *dst1, uint32_t *dst2)
{
*(uint32_t *)((char *)(dst1) + 0u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456A60u)));
;
    uint32_t result = (XI_GLOBAL(uint32_t, 0x10456C04u));
    *(uint32_t *)((char *)(dst2) + 0u) = (uint32_t)(result);
;

    return result;
    return 0u;
}
