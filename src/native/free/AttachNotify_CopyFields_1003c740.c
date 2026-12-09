/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AttachNotify_CopyFields_1003c740.h"

void AttachNotify_CopyFields(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ xi_ld32(self + (4))) & 0xfu) ^ xi_ld32(self + (4));
    xi_st32(self + (4), (uint32_t)(t1));
    t2 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ t1) & 0x3f0u) ^ t1;
    xi_st32(self + (4), (uint32_t)(t2));
    t3 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ t2) & 0xfc00u) ^ t2;
    xi_st32(self + (4), (uint32_t)(t3));
    t4 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (6)) & 1u) << 0x10u ^ (t3 & 0xfffeffffu);
    xi_st32(self + (4), (uint32_t)(t4));
    t5 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ t4) & 0x40000u) ^ t4;
    xi_st32(self + (4), (uint32_t)(t5));
    t6 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ t5) & 0x80000u) ^ t5;
    xi_st32(self + (4), (uint32_t)(t6));
    t7 = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) ^ t6) & 0xf00000u) ^ t6;
    xi_st32(self + (4), (uint32_t)(t7));
    t8 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (7)) & 0xfu) << 0x18u ^ (t7 & 0xf0ffffffu);
    xi_st32(self + (4), (uint32_t)(t8));
    *out_edx = t8;
    return;
}
