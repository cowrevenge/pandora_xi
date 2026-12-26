/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_usgaiji_shape_find_wrapper_1011d9d0.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t font_usgaiji_shape_find_wrapper(uint32_t param_1, uint32_t eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* The original loads [esp+4] into eax and stores it back (no-op), then jumps to 0x1011cec0. */
    return font_usgaiji_shape_find(param_1, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
