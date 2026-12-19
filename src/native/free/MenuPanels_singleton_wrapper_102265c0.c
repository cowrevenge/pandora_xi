/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102265c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_singleton_wrapper_102265c0.h"
#include "MenuPanels_singleton_wrapper_step_GetDwordCell_10226390.h"

void MenuPanels_singleton_wrapper(uint32_t arg, uint32_t in_eax, uint32_t *out_ecx)
{
pnx_gcall(0x10226180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg));
    *out_ecx = in_eax;
    MenuPanels_singleton_wrapper_step_GetDwordCell(XI_CAST(unsigned char *, (*out_ecx)), arg);
}
