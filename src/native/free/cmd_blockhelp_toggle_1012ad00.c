/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ad00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_blockhelp_toggle_1012ad00.h"

void cmd_blockhelp_toggle(uint32_t arg1)
{
uint32_t eax;

    if ((int32_t)arg1 >= 0)
    {
        eax = (arg1 & 0xffffff00u) | arg1 != 0u;
    }
    else
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578175u)) == 0u;
    }
    XI_GLOBAL(uint32_t, 0x10578175u) = (uint8_t)((uint8_t)eax);
;
    if ((uint8_t)eax != 0u)
    {
        XI_GLOBAL(uint32_t, 0x10578174u) = (uint8_t)(0u);
;
    }
    return;
}
