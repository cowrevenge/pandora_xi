/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102265a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "MenuPanels_do_GetCell_10226320.h"

void MenuPanels_singleton_wrapper_a(uint32_t param)
{
uint32_t eax = ((uint32_t (*)(uint32_t))(uintptr_t)0x10226180u)(param);
    MenuPanels_do_GetCell(XI_CAST(unsigned char *, eax), param, 0u);
}
