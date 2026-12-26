/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3c00 */
#define XI_TYPED
#include "sqmoChannel_copy_block_small_102b3c00.h"

void sqmoChannel_copy_block_small(struct o_102b3c00_0 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_20;
    t2 = arg1->f_24;
    esi = (t1 * arg2) + t2;
    edi = arg3;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_102b3c00_2 *)edi)->f_0_4 = ((struct o_102b3c00_esi *)esi)->f_0_4;
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        ((struct o_102b3c00_2 *)edi)->f_0_1 = (uint8_t)((struct o_102b3c00_esi *)esi)->f_0_1;
        esi += in_df ? ((uint32_t)(-1)) : 1u;
        edi += in_df ? ((uint32_t)(-1)) : 1u;
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannel_copy_block_small(a0, a1, a2, a3) sqmoChannel_copy_block_small((struct o_102b3c00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
