/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f00a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"

uint32_t NetCellFont_GetBlock2CF54IfFlag()
{
const uint32_t base = (XI_GLOBAL(uint32_t, 0x104DFD98u));
    if (base == 0u)
    {
        return 0u;
    }

    if (xi_ld8(XI_PTR(unsigned char *, base) + (184276)) == 0u)
    {
        return 0u;
    }

    return base + 0x2CF54u;
    return 0u;
}
