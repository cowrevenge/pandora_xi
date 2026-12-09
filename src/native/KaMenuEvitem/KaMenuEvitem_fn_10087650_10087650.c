/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_fn_10087650_10087650.h"

uint32_t KaMenuEvitem_fn_10087650(uint32_t in_eax)
{
uint16_t val = (XI_GLOBAL(uint32_t, 0x104802BAu));
    uint32_t setne_result = (val != 0) ? 1u : 0u;
    return (in_eax & 0xFFFFFF00u) | setne_result;
    return 0u;
}
