/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureSet_10281c40.h"

void sqgxTextureSet(uint32_t arg1)
{
uint32_t eax;

    if (arg1 != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0x8b0u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0x8b0u;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
        XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1u);
;
    }
    return;
}
