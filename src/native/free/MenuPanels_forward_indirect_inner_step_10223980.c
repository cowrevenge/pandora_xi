/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_forward_indirect_inner_step_10223980.h"
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "fs_free_owned_pointer_10257870.h"

void MenuPanels_forward_indirect_inner_step(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* 10223983: lea ecx, [esi + 0x10]; 10223986: call 0x101c8050 */
    (MenuPanels_do_FreeBuffer((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x10u), (uint32_t)(uintptr_t)(self + 0x10u), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_esi), 0u);

    /* 1022398b: mov ecx, esi; 1022398d: pop esi; 1022398e: jmp 0x10257860 */
    *out_esi = saved_esi;
    (fs_free_owned_pointer((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
}
