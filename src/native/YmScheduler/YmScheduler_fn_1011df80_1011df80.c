/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011df80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1011df80_1011df80.h"
#include "menu_shape_sheet_add_10120290.h"

uint32_t YmScheduler_fn_1011df80(struct YmScheduler *self, uint32_t sp0, uint32_t in_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *buf = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    (menu_shape_sheet_add(XI_CAST(unsigned char *, 0x104e1bf8u), (uint32_t)(uintptr_t)(buf), 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);

    *out_ecx = (uint32_t)(uintptr_t)(buf);
    return in_eax;
    return 0u;
}
