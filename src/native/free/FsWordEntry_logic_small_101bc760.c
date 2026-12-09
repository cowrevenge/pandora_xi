/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordEntry_logic_small_101bc760.h"

void FsWordEntry_logic_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (12), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(self + (16), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (20));
    xi_st8(self + (20), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (21));
    xi_st8(self + (21), (uint8_t)((uint8_t)t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (22));
    xi_st8(self + (22), (uint8_t)((uint8_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (23));
    xi_st8(self + (23), (uint8_t)((uint8_t)t8));
    *out_edx = ((t4 | t5 | t6 | t7) & 0xffffff00u) | t8;
    return;
}
