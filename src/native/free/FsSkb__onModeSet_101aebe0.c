/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aebe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__onModeSet_101aebe0.h"

uint32_t FsSkb__onModeSet(unsigned char *self)
{
const uint32_t v = xi_ld32(self + (44));
    const int32_t s = (int32_t)v;
    const uint32_t low = ((s >= 0 && s <= 2) || s == 4) ? 1u : 0u;
    return (v & 0xFFFFFF00u) | low;
    return 0u;
}
