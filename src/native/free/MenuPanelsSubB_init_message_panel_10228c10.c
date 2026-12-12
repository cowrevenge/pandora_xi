/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubB_init_message_panel_10228c10.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

uint32_t MenuPanelsSubB_init_message_panel(unsigned char *self, uint32_t sp0, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *local = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    (KaMenuMagicSel_fn_10221900(0x10229180u, 0u, 0u, 0xEu, (uint32_t)(uintptr_t)(self), 0u), 0u);

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10221a80u)(0xEu, 0u);

    ((uint32_t (*)(uint32_t))(uintptr_t)0x100e47a0u)((uint32_t)(uintptr_t)(local));

    const uint32_t eax = xi_ld32(pnx_sp0 + (-4));
    const uint32_t v = xi_ld32(XI_PTR(unsigned char *, eax) + (4));

    xi_st32(self + (100), (uint32_t)(v));
    xi_st32(self + (104), (uint32_t)(v));

    *out_edx = v;
    return eax;
    return eax;
}
