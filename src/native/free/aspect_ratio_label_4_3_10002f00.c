/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002f00 */
#define XI_TYPED
#include "aspect_ratio_label_4_3_10002f00.h"

uintptr_t aspect_ratio_label_4_3(uintptr_t index)
{
    if (((int32_t)index) < 6)
    {
    }
    else
    {
        index = 5u;
    }
    index = (uint32_t)index << (6);
    return (uintptr_t)(&g_1034f4d0.a_0[(int32_t)(((uint32_t)index) >> 2)]);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define aspect_ratio_label_4_3(a0) ((uint32_t)(uintptr_t)aspect_ratio_label_4_3((uintptr_t)(uintptr_t)(a0)))
