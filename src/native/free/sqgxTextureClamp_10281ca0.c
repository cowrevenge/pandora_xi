/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureClamp_10281ca0.h"

void sqgxTextureClamp(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8c8u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0x8d0u), (uint32_t)(param_1));
    XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1u);
    return;
}
