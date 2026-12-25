/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022bdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_forward_indirect_e_inner_step_1022bdf0.h"
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "fs_free_owned_pointer_10257870.h"

void MenuPanels_forward_indirect_e_inner_step(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
(MenuPanels_do_FreeBuffer((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x10u), (uint32_t)(uintptr_t)(self + 0x10u), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_esi), 0u);
    (fs_free_owned_pointer((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
}
