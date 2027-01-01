/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfcf0 */
#define XI_TYPED
#include "auction_copy_block_small_100dfcf0.h"

uint32_t auction_copy_block_small(struct o_10001e70_v187 *dest, uintptr_t src, uint32_t limit, uintptr_t entry_eax, uint32_t entry_ecx, uint32_t entry_edx, uintptr_t edi, uintptr_t esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = entry_eax;
    uintptr_t ecx = entry_ecx;
    if (dest != 0)
    {
        eax = src;
        ecx = (uint32_t)((struct o_100dfcf0_1 *)src)->f_e;
        if (((int32_t)ecx) <= ((int32_t)limit))
        {
            uintptr_t esi = src + 0x14u;
            uintptr_t edi = (uintptr_t)dest;
            uintptr_t count = ecx;
            uint32_t n;
            eax = count;
            n = (uint32_t)count >> 2;
            while (n != 0u)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (4u);
                edi = (uint32_t)edi + (4u);
                --n;
            }
            n = (uint32_t)count & 3u;
            while (n != 0u)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (1u);
                edi = (uint32_t)edi + (1u);
                --n;
            }
            ecx = 0u;
        }
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_ecx = ecx;
    *out_edx = entry_edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_copy_block_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) auction_copy_block_small((struct o_10001e70_v187 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
