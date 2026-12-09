/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_logic_small_102ac480.h"

void SqshTriStrip_logic_small(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (0), (uint32_t)(arg1));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 4u;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(arg2));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 4u;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(arg3));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) + 4u;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t3));
    *out_edx = arg3;
    return;
}
