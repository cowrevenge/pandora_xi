/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e48d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uint32_t gcConfSysMesFilterLevelGet()
{
const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (ptr == 0u)
    {
        return 0u;
    }

    const uint32_t byte = xi_ld8(XI_PTR(unsigned char *, ptr) + (184281));
    return (ptr & 0xFFFFFF00u) | ((byte >> 3) & 3u);
    return 0u;
}
