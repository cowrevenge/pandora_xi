/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildGetList_shared_step_100eaeb0.h"

uint32_t gcGuildGetList_shared_step(uint32_t arg1, uint32_t *out_edx)
{
if ((uint8_t)arg1 < 2u) goto L_100eaebb;
    return 0u;
L_100eaebb: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return (uint8_t)arg1 * 0x408u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19de4u;
    return 0u;
}
