/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eff10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSort_OnInitialUpdatePrimitive_101eff10.h"

void YkWndItemSort_OnInitialUpdatePrimitive(unsigned char *self, uint32_t ch)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    for (uint32_t i = 0u; i < 6u; ++i)
    {
        if ((uint8_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0)) == (uint8_t)ch)
        {
            xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(0u));
        }
        addr += 0xcu;
    }
}
