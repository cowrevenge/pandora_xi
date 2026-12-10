/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f00c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_copy_block_small_100f00c0.h"

uint32_t NetCellFont_copy_block_small(uint32_t arg1, uint32_t arg3, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    esi = arg3 + 4u;
    edi = arg1 + 0x2cf54u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1) + (184276), (uint8_t)(1u));
    return (arg1 & 0xffffff00u) | 1u;
    return 0u;
}
