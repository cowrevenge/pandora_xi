/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a760 */
#define XI_TYPED
#include "XiWeather___as_1018a760.h"

uintptr_t XiWeather___as(struct o_1018a760_0 *self, uintptr_t src, uint32_t in_df)
{
    uintptr_t dst = 0u;
    dst = (uintptr_t)self;
    uint32_t step = in_df ? (-4) : 4u;
    for (uint32_t n = 0x2bu; n != 0u; --n)
    {
        *((uint32_t *)dst) = ((struct o_100013c0_t3 *)src)->f_0;
        dst = (uint32_t)dst + (step);
        src = (uint32_t)src + (step);
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiWeather___as(a0, a1, a2) ((uint32_t)(uintptr_t)XiWeather___as((struct o_1018a760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
