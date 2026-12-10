/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_copy_block_small_100dfcf0.h"

uint32_t auction_copy_block_small(uint32_t dest, uint32_t src, uint32_t limit, uint32_t entry_eax, uint32_t entry_ecx, uint32_t entry_edx, uint32_t edi, uint32_t esi, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = entry_eax;
    uint32_t ecx = entry_ecx;

    if (dest != 0u)
    {
        eax = src;

        ecx = (uint32_t)xi_ld16(XI_PTR(unsigned char *, src) + (14));

        if ((int32_t)ecx <= (int32_t)limit)
        {
            uint32_t esi = src + 0x14u;
            uint32_t edi = dest;
            uint32_t count = ecx;
            uint32_t n;

            eax = count;

            n = count >> 2;
            while (n != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                esi += 4u;
                edi += 4u;
                --n;
            }

            n = count & 3u;
            while (n != 0u)
            {
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
                esi += 1u;
                edi += 1u;
                --n;
            }

            ecx = 0u;
        }
    }

    eax = (eax & 0xFFFFFF00u) | 1u;

    *out_ecx = ecx;
    *out_edx = entry_edx;

    return eax;
    return eax;
}
