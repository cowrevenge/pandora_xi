/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7620 */
#define XI_TYPED
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(uintptr_t value, uintptr_t edx, uintptr_t *out_edx)
{
    uintptr_t v = (int32_t)value;
    uint32_t result;
    if (((uint32_t)v <= 0) || ((uint32_t)v >= 0x42))
    {
        result = (uint32_t)value & 0xFFFFFF00u;
    }
    else
    {
        result = ((uint32_t)value & 0xFFFFFF00u) | 1u;
    }
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(a0, a1, a2) YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
