/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_clear_block_small_10004e90.h"

uint32_t evb_clear_block_small(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t p = 0u;
xi_st32(self + (0), (uint32_t)(0x10329664u));

    p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    for (uint32_t i = 0; i < 0x200u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, p) + (0), (uint32_t)(0u));
        p += 4u;
    }

    *out_edx = (uint32_t)(uintptr_t)(self);
    *out_ecx = 0u;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
