/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"

void item_parse_augments_inner_step_d_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) < 5)
    {
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(5u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    }
    return;
}
