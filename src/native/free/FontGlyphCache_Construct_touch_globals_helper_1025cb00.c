/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_Construct_touch_globals_helper_1025cb00.h"

uint32_t FontGlyphCache_Construct_touch_globals_helper(uint32_t *out_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x1066946cu)) == 0u) goto L_1025cb0b;
    eax = (XI_GLOBAL(uint32_t, 0x1066946cu));
    return pnx_gcall(eax, 0x17u, eax, in_ecx, in_edx, 0u);
L_1025cb0b: ;
    return 0u;
}
