/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubB_init_message_panel_10228c10.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"

uint32_t MenuPanelsSubB_init_message_panel(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    (KaMenuMagicSel_fn_10221900((uint32_t)(uintptr_t)(self), 0x10229180u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    (KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)(self), 0xEu, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    pnx_gcall_at(pnx_esp, 0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local)));

    const uint32_t eax = xi_ld32(pnx_sp0 + (-4));
    const uint32_t v = xi_ld32(XI_PTR(unsigned char *, eax) + (4));

    xi_st32(self + (100), (uint32_t)(v));
    xi_st32(self + (104), (uint32_t)(v));

    *out_edx = v;
    return eax;
    return eax;
}
