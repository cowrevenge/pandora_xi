/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboardShiftH_10123640.h"

uint32_t getKeyboardShiftH(uint32_t param)
{
uint32_t eax = (uint32_t)(int32_t)(int8_t)(param & 0xFFu);
    uint32_t shifted = (uint32_t)(eax << 4);
    uint32_t addr = (uint32_t)(shifted + 0x1036E0F0u);

    return (shifted & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    return eax;
}
