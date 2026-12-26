/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124030 */
#define XI_TYPED
#include "Cell_clear_block_small_10124030.h"

uint32_t Cell_clear_block_small(uintptr_t self, uint32_t in_df, uint32_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    addr = self;
    uint32_t count = 0x40u;
    uint32_t step = in_df ? 0xFFFFFFFCu : 4u;
    *out_edx = self;
    while (count != 0u)
    {
        ((struct o_10124030_0 *)addr)->f_0 = 0u;
        addr += step;
        --count;
    }
    *out_ecx = 0u;
    ((struct o_10124030_0 *)self)->f_100 = (uint8_t)0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_clear_block_small(a0, a1, a2, a3) Cell_clear_block_small((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
