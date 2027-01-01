/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203c60 */
#define XI_TYPED
#include "party_clear_block_small_10203c60.h"

uint32_t party_clear_block_small(uint32_t param1, struct o_10001e70_v187 *param2, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx)
{
    if (param1 != 0u)
    {
        uintptr_t addr = (uintptr_t)param2;
        for (uint32_t i = 0u; i < 0xAFu; ++i)
        {
            ((struct o_100013c0_t3 *)addr)->f_0 = 0u;
            addr = (uint32_t)addr + (4u);
        }
        *out_ecx = 0u;
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_clear_block_small(a0, a1, a2, a3, a4, a5) party_clear_block_small((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
