/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102265a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "MenuPanels_do_GetCell_10226320.h"

uint32_t MenuPanels_singleton_wrapper_a(uint32_t param, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = pnx_gcall_at(pnx_esp, 0x10226180u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    MenuPanels_do_GetCell(XI_CAST(unsigned char *, eax), param, 0u, (pnx_esp - 0x8u));
    return (uint32_t)(eax);
}
