/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101131f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSetSubB_copy_block_small_101131f0.h"

uint32_t FDtDataSetSubB_copy_block_small(uint32_t arg3, uint32_t in_df, uint32_t in_eax)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x104e1b5cu)) != 0u)
    {
        esi = arg3;
        edi = 0x104e1b44u;
        ecx = 8u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}
