/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_touch_globals_indirect_10097dd0.h"

uint32_t send_touch_globals_indirect(uint32_t param)
{
XI_GLOBAL(uint32_t, 0x1047FEB0u) = (uint32_t)(param);
;
    return (param & 0xFFFFFF00u) | 0x1u;
    return 0u;
}
