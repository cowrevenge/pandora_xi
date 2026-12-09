/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_global_state_small_a_101cb740.h"

uint32_t item_global_state_small_a()
{
uint32_t ptr = (XI_GLOBAL(uint32_t, 0x10456C0Cu));
    uint32_t val = xi_ld32(XI_PTR(unsigned char *, ptr) + (4));

    val = val - 1u;
    if (val == 0u)
    {
        return 2u;
    }

    val = val - 1u;
    if (val == 0u)
    {
        return 0u;
    }

    val = val - 1u;
    return (val & 0xFFFFFF00u) | 1u;
    return 0u;
}
