/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_IsInitialized_100dc2c0.h"

uint32_t NetCellFont_IsInitialized()
{
const uint32_t eax = (XI_GLOBAL(uint32_t, 0x104AE8ACu));
    return (eax & 0xFFFFFF00u) | (eax != 0u ? 1u : 0u);
    return eax;
}
