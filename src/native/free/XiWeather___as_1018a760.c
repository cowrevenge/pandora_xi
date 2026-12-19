/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiWeather___as_1018a760.h"

uint32_t XiWeather___as(unsigned char *self, uint32_t src, uint32_t in_df)
{
    uint32_t dst = 0u;
dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t step = in_df ? (uint32_t)-4 : 4u;

    for (uint32_t n = 0x2bu; n != 0u; --n)
    {
        xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
        dst += step;
        src += step;
    }

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
