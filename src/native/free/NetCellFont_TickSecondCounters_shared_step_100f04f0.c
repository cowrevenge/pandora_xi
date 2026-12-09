/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f04f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"

uint32_t NetCellFont_TickSecondCounters_shared_step(uint32_t *param)
{
const uint32_t dat = (XI_GLOBAL(uint32_t, 0x104DF770u));

    if (dat == 0u)
    {
        return 0u;
    }

    const uint8_t b = (*(uint8_t *)((char *)(param) + 0u));
    xi_st8(XI_PTR(unsigned char *, dat) + (86288), (uint8_t)(b));

    return (dat & 0xFFFFFF00u) | 1u;
    return 0u;
}
