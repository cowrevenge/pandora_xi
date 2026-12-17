/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_global_state_routine_10282310.h"

uint32_t SqgxTexture_global_state_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2212), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2200), (uint32_t)(arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t1) + (2204), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2208), (uint32_t)(arg3));
    *out_edx = arg3;
    return t1;
    return 0u;
}
