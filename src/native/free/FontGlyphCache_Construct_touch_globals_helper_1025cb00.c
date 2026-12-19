/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_Construct_touch_globals_helper_1025cb00.h"

uint32_t FontGlyphCache_Construct_touch_globals_helper(uint32_t *out_eax)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x1066946cu));

    if (target == 0u)
    {
        return 0u;
    }

    *out_eax = target;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
    return (*out_eax);
    return 0u;
}
