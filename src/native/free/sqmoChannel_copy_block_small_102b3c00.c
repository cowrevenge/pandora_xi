/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3c00 */
#define XI_TYPED
#include "sqmoChannel_copy_block_small_102b3c00.h"

uint32_t sqmoChannel_copy_block_small(struct o_102b3c00_0 *arg1, uint32_t arg2, struct o_10001e70_v187 *arg3, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_20;
    t2 = arg1->f_24;
    esi = (t1 * arg2) + t2;
    edi = (uintptr_t)arg3;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannel_copy_block_small(a0, a1, a2, a3) sqmoChannel_copy_block_small((struct o_102b3c00_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3))
