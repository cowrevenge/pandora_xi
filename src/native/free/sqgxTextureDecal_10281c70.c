/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureDecal_10281c70.h"

uint32_t sqgxTextureDecal(uint32_t param_1)
{
    uint32_t t1;

    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t1 + xi_ld32(XI_PTR(unsigned char *, t1 + 0xb18u)) * 4u + 0x8c0u), (uint32_t)(param_1));
    XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1u);
    return t1;
}
