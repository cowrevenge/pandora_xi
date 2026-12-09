/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "filteringCommand_inner_step_10081480.h"

uint32_t filteringCommand_inner_step(uint32_t param)
{
const uint32_t shifted = 1u << (param & 31u);
    const uint32_t nonzero = ((XI_GLOBAL(uint32_t, 0x1047d499u)) & (uint8_t)shifted) != 0u;

    return (shifted & 0xFFFFFF00u) | nonzero;
    return 0u;
}
