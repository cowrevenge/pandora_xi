/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e48b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_global_state_small_100e48b0.h"

uint32_t NetCellFont_global_state_small()
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x104DFD98u));
    if (p == 0u)
    {
        return 0u;
    }
    return (p & 0xFFFFFF00u) | (xi_ld8(XI_PTR(unsigned char *, p) + (184281)) & 1u);
    return 0u;
}
