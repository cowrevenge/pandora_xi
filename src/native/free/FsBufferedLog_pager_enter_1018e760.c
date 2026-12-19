/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_pager_enter_1018e760.h"

uint32_t FsBufferedLog_pager_enter(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
*out_edx = (uint32_t)(uintptr_t)(self);

    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    for (uint32_t i = 0u; i < 0x14u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
        addr += 4u;
    }

    *out_ecx = 0u;
    xi_st8(self + (96), (uint8_t)(1u));

    return 1u;
    return 0u;
}
