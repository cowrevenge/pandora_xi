/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubB_wraps_GetBlock2CFD8_10228c50.h"
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"

void MenuPanelsSubB_wraps_GetBlock2CFD8(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    *out_eax = pnx_gcall_at(pnx_esp, 0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local)));

    const uint32_t edx = xi_ld32(pnx_sp0 + (-4));
    const uint32_t ecx = xi_ld32(self + (100));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(ecx));

    *out_eax = (send_0x0DB_config_language_wrapper_b((pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));

    if (((*out_eax) & 0xFFu) == 0u)
    {
        const uint32_t ecx2 = xi_ld32(pnx_sp0 + (-4));
        const uint32_t eax2 = xi_ld32(self + (104));
        xi_st32(XI_PTR(unsigned char *, ecx2) + (4), (uint32_t)(eax2));
    }
}
