/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7f60 */
#define XI_TYPED
#include "NetCellFont_clear_block_small_100d7f60.h"

uint32_t NetCellFont_clear_block_small(uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    g_1048b6b4 = (uintptr_t)(&g_1048a3e0);
    edi = (uintptr_t)(&g_1048a3e0);
    eax = 0u;
    ecx = 0x4b5u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = g_1048b6b4;
    ((struct o_100d7f60_v6 *)t1)->f_12cc = 0x12u;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
}
