/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsAsciiChar_1011d8b0.h"

uint32_t IsAsciiChar(uint32_t param)
{
if ((int32_t)param < 0x20 || (int32_t)param > 0x7e)
    {
        return param & 0xFFFFFF00u;
    }

    return (param & 0xFFFFFF00u) | 1u;
    return 0u;
}
