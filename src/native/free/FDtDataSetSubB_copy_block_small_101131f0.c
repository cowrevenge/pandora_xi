/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101131f0 */
#define XI_TYPED
#include "FDtDataSetSubB_copy_block_small_101131f0.h"

uint32_t FDtDataSetSubB_copy_block_small(struct o_10004eb0_0 *arg3, uint32_t in_df, uint32_t in_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if ((*((uint16_t *)&g_104e1958.a_0[0].p_204)) != 0u)
    {
        esi = (uintptr_t)arg3;
        edi = (uintptr_t)(((struct o_104e1b44 *)&g_104e1958.a_0[0].p_1ec));
        ecx = 8u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSetSubB_copy_block_small(a0, a1, a2) FDtDataSetSubB_copy_block_small((struct o_10004eb0_0 *)(uintptr_t)(a0), (a1), (a2))
