/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_draw_text_inner_step_10230b70.h"

uint32_t quest_window_draw_text_inner_step()
{
const uint32_t al = (XI_GLOBAL(uint32_t, 0x104807ECu)) & 1u;
    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x104804D4u));
    return al ? ecx : 0u;
    return 0u;
}
