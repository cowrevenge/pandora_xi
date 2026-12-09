/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000f780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_touch_globals_indirect_1000f780.h"

uint32_t game_touch_globals_indirect(uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10456704u));

    *out_ecx = ecx;
    *out_edx = edx;

    return (ecx != 0u) ? 1u : 0u;
    return 0u;
}
