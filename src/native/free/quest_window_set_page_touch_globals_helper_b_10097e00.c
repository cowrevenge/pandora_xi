/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_set_page_touch_globals_helper_b_10097e00.h"

uint32_t quest_window_set_page_touch_globals_helper_b(uint32_t param, uint32_t eax)
{
XI_GLOBAL(uint32_t, 0x104807E8u) = (uint32_t)(param);
;
    /* mov al, 1 leaves the upper 24 bits of eax unchanged from the previous mov eax, [esp+4]. */
    return (param & 0xFFFFFF00u) | 1u;
    return 0u;
}
