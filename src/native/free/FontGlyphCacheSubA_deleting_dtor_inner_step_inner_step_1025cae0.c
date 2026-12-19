/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step_1025cae0.h"

void FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step()
{
const uint32_t hModule = (XI_GLOBAL(uint32_t, 0x10669468u));

    if (hModule != 0u)
    {
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329130u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(hModule));
    }

    XI_GLOBAL(uint32_t, 0x10669468u) = (uint32_t)(0u);
;
}
