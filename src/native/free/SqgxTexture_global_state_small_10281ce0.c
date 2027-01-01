/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_global_state_small_10281ce0.h"

uint32_t SqgxTexture_global_state_small(uint32_t param_1, uint32_t param_2)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8c8u), (uint32_t)(param_1));
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t1 + xi_ld32(XI_PTR(unsigned char *, t1 + 0xb18u)) * 4u + 0x8d0u), (uint32_t)(param_2));
    XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1u);
    reg_edx = param_2;
    return t1;
}
