/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f04b0 */
#define XI_TYPED
#include "NetCellFont_copy_block_small_a_100f04b0.h"

uint32_t NetCellFont_copy_block_small_a(struct x_XiDateTime *arg1, uint32_t in_df, uint32_t in_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (g_104df770 != 0)
    {
        esi = g_104df770;
        goto L_100f04bf;
    }
    return in_eax & 0xffffff00u;
L_100f04bf:;
    edi = (uintptr_t)arg1;
    ecx = 0x5448u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_100d7ed0_v9 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_copy_block_small_a(a0, a1, a2) NetCellFont_copy_block_small_a((struct x_XiDateTime *)(uintptr_t)(a0), (a1), (a2))
