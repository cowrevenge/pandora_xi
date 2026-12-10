/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_copy_block_routine_100ec4a0.h"

uint32_t item_copy_block_routine(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104593), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104597), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104601), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104605), (uint32_t)(t4));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (20));
    xi_st16(XI_PTR(unsigned char *, arg1) + (104609), (uint16_t)((uint16_t)t5));
    esi = arg3 + 0x24u;
    edi = arg1 + 0x198a4u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = (arg3 + 4u & 0xffff0000u) | t5;
    return (arg3 & 0xffffff00u) | 1u;
    return 0u;
}
