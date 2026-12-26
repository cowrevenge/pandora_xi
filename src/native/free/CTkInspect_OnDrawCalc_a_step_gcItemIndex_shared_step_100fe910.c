/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step_100fe910.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"

void CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int)(CTkInspect_OnCreate_shared_step((*out_eax), &pnx_callee_eax), pnx_callee_eax);
      if ((iVar1 < 0) || (7 < iVar1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, iVar1 + 10 + param_1))); return;
/* COW_LIFTED END */
}
