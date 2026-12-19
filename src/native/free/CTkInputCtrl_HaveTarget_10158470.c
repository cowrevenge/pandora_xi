/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_CheckValidTarget_10158550.h"

void CTkInputCtrl_HaveTarget(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (CTkInputCtrl_CheckValidTarget((*out_ecx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(iVar1 != 0); return;
/* COW_LIFTED END */
}
