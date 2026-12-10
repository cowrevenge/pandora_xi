/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t menu_fulllog_fn_101cc4f0()
{
const uint32_t w = (XI_GLOBAL(uint32_t, 0x10485f7au));
    if ((uint16_t)w == 0u)
    {
        return 0u;
    }

    const uint32_t idx = (uint32_t)(int32_t)(int16_t)(uint16_t)w;
    const uint32_t entry = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + idx * 4u));

    return entry == 0u ? 0u : entry;
    return 0u;
}
