/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTargetEntryIcons_inner_step_10228280.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor_10228340.h"

void MenuPanels_DrawTargetEntryIcons_inner_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(XI_CAST(unsigned char *, (*out_ecx)), xi_ld16(XI_PTR(unsigned char *, param_1 + 0x234 + param_2 * 2)), (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, iVar1 + 0x208 + param_1), (uint8_t)(1));
      *out_eax = (uint32_t)(iVar1 * 0x10 + 8 + param_1); return;
/* COW_LIFTED END */
}
