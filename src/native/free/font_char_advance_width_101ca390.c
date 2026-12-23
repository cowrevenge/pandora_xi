/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_char_advance_width_101ca390.h"
#include "font_char_advance_1011d840.h"

uint32_t font_char_advance_width(uint32_t arg, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
const unsigned char *buf = pnx_sp0 - (8);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8u);
    font_char_advance(arg, (uint32_t)(uintptr_t)(buf), 0u, &pnx_callee_edx);

    return xi_ld32(pnx_sp0 + (-8));
    return 0u;
}
