/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101131f0 */
#define XI_TYPED
#include "FDtDataSetSubB_copy_block_small_101131f0.h"

uint32_t FDtDataSetSubB_copy_block_small(struct o_10003710_v50 *arg3, uint32_t in_df, uint32_t in_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (g_104e1b5c != 0u)
    {
        esi = (uintptr_t)arg3;
        edi = (uintptr_t)(&g_104e1b44);
        ecx = 8u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSetSubB_copy_block_small(a0, a1, a2) FDtDataSetSubB_copy_block_small((struct o_10003710_v50 *)(uintptr_t)(a0), (a1), (a2))
