/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a00c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvPendingNum_100a00c0.h"

uint32_t RecvPendingNum(uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10482ef8u + (xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) & 7u) * 4u), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (8));
    xi_st16(XI_PTR(unsigned char *, 0x10485164u + (t2 & 7u) * 2u), (uint16_t)(0x258u));
    *out_edx = t1;
    return 1u;
    return 0u;
}
