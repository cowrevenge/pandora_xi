/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_resetDrawPoint_101b8640.h"

uint32_t FsTextInputDisplay_resetDrawPoint(unsigned char *self)
{
const uint32_t v = xi_ld32(self + (44));
    const int32_t sv = (int32_t)v;

    if (sv < 14 || sv > 15)
    {
        return v & 0xFFFFFF00u;
    }

    return (v & 0xFFFFFF00u) | 1u;
    return 0u;
}
