/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10225550_10225550.h"
#include "KaMenuMagicSel_dtor_102218c0.h"

void menu_abisortw_fn_10225550(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0x1033c118u));
    KaMenuMagicSel_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1)), reg_esi, (pnx_sp0_src - 0x0u), out_ecx, &pnx_callee_esi);
    return;
}
