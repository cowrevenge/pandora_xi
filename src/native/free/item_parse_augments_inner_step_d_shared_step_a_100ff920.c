/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_d_shared_step_a_100ff920.h"

void item_parse_augments_inner_step_d_shared_step_a(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;
    uint32_t t2;

    if (arg5 != 0u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) < (int32_t)arg6)
        {
            xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u + 4u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(5u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u));
        }
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u), (uint32_t)(arg4));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 8u + 4u), (uint32_t)(arg5));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) - arg6;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
    }
    return;
}
