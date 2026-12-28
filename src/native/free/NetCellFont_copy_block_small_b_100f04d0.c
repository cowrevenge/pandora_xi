/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f04d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_copy_block_small_b_100f04d0.h"

uint32_t NetCellFont_copy_block_small_b(uint32_t arg1, uint32_t in_df, uint32_t in_eax)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100f04df;
    }
    return in_eax & 0xffffff00u;
L_100f04df: ;
    esi = arg1;
    ecx = 0x5448u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}
