/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_clear_block_small_10124030.h"

uint32_t Cell_clear_block_small(unsigned char *self, uint32_t in_df, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t count = 0x40u;
    const uint32_t step = in_df ? 0xFFFFFFFCu : 4u;

    *out_edx = (uint32_t)(uintptr_t)(self);

    while (count != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
        addr += step;
        --count;
    }

    *out_ecx = 0u;
    xi_st8(self + (256), (uint8_t)(0u));

    return 0u;
    return 0u;
}
