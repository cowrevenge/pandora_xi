/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannel_copy_block_small_102b3c00.h"

void sqmoChannel_copy_block_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    esi = t1 * arg2 + t2;
    edi = arg3;
    ecx = t1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    return;
}
