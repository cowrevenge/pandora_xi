/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_TickHelp_1013a010.h"

void TargetMenu_TickHelp(unsigned char *self, uint32_t *out_eax)
{
uint32_t r = ((uint32_t (*)(void))(uintptr_t)0x1013a070u)();

    if ((uint8_t)r != 0u)
    {
        *out_eax = r;
        ((uint32_t (*)(void))(uintptr_t)0x1013a0d0u)();
    }
    else
    {
        *out_eax = r;
        ((uint32_t (*)(void))(uintptr_t)0x1013a100u)();
    }
}
