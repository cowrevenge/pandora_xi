/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_touch_globals_indirect_a_10097e10.h"

uint32_t send_touch_globals_indirect_a(uint32_t param, uint32_t eax)
{
XI_GLOBAL(uint32_t, 0x104804BCu) = (uint32_t)(param);
;
    /* mov al, 1: sets low byte to 1, preserves upper bytes of eax from previous instruction */
    return (param & 0xFFFFFF00u) | 0x1u;
    return 0u;
}
