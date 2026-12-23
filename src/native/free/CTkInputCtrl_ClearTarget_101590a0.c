/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101590a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"

void CTkInputCtrl_ClearTarget(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(XI_CAST(struct CTkInputCtrl *, param_1), in_eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (83), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
