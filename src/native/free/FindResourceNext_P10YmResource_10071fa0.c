/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FindResourceNext_P10YmResource_10071fa0.h"

uint32_t FindResourceNext_P10YmResource(uint32_t index)
{
if ((int32_t)index < 0x61)
    {
        return xi_ld32(XI_PTR(unsigned char *, 0x103542a8u + index * 4u));
    }

    return 0x10354650u;
    return 0u;
}
