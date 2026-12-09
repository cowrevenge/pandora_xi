/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(uint32_t value, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
int32_t v = (int32_t)value;
    uint32_t result;

    if (v <= 0 || v >= 0x42)
    {
        result = value & 0xFFFFFF00u;
    }
    else
    {
        result = (value & 0xFFFFFF00u) | 1u;
    }

    *out_edx = in_edx; /* original leaves edx unchanged */
    return result;
    return 0u;
}
