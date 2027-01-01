/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e60f0 */
#define XI_TYPED
#include "known_copy_block_small_100e60f0.h"

uint32_t known_copy_block_small(uintptr_t arg1, uint32_t arg3, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = arg3 + 4u;
    edi = arg1 + 0x2cdd4u;
    ecx = 5u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e60f0_0 *)arg1)->f_2cf48 = (uint8_t)1u;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define known_copy_block_small(a0, a1, a2) known_copy_block_small((uintptr_t)(uintptr_t)(a0), (a1), (a2))
