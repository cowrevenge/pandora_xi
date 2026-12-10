/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_clear_block_small_100d7f60.h"

uint32_t NetCellFont_clear_block_small(uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    XI_GLOBAL(uint32_t, 0x1048b6b4u) = (uint32_t)(0x1048a3e0u);
;
    edi = 0x1048a3e0u;
    eax = 0u;
    ecx = 0x4b5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4812), (uint32_t)(0x12u));
    return (t1 & 0xffffff00u) | 1u;
    return eax;
}
