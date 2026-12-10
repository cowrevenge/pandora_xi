/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008aa30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_shared_step_a_1008aa30.h"

void ZoneSetUp_shared_step_a(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;

    t1 = (arg2 & 1u) << 3u ^ ((xi_ld32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u)) & 0xf7u));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u));
    xi_st32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u), (uint32_t)(t1));
    return;
}
