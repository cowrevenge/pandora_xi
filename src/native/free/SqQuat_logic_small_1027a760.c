/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_logic_small_1027a760.h"

void SqQuat_logic_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    *out_edx = t1;
    return;
}
