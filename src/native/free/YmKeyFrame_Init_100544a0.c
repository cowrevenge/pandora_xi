/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100544a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmKeyFrame_Init_100544a0.h"

void YmKeyFrame_Init(unsigned char *self, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = ((xi_ld32(self + (36)) & 0xffffff00u) | (xi_ld32(self + (36)) & 0x80u)) ^ 0x19u;
    xi_st32(self + (36), (uint32_t)(t1));
    t2 = (t1 & 0xfc00007fu) | (uint8_t)((t1 & 0xfc00017fu) >> 8u | 1u) << 8u;
    xi_st32(self + (36), (uint32_t)(t2));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0x3f800000u));
    xi_st32(self + (60), (uint32_t)(0x3f800000u));
    *out_edx = t2;
    return;
}
