/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateItem_logic_small_101b4630.h"

void FsCandidateItem_logic_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (8), (uint32_t)(t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
    xi_st8(self + (12), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (13));
    xi_st8(self + (13), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (14));
    xi_st8(self + (14), (uint8_t)((uint8_t)t5));
    xi_st8(XI_PTRP(unsigned char *, self) + (15), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (15))));
    *out_edx = ((t2 | t3 | t4) & 0xffffff00u) | t5;
    return;
}
