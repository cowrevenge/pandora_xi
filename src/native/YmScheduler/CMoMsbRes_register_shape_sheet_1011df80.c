/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011df80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoMsbRes_register_shape_sheet_1011df80.h"
#include "menu_shape_sheet_add_10120290.h"

uint32_t CMoMsbRes_register_shape_sheet(struct YmScheduler *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *buf = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    *out_eax = (menu_shape_sheet_add(XI_CAST(unsigned char *, 0x104e1bf8u), (uint32_t)(uintptr_t)(buf), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx), 0u);

    *out_ecx = (uint32_t)(uintptr_t)(buf);
    return (*out_eax);
    return 0u;
}
