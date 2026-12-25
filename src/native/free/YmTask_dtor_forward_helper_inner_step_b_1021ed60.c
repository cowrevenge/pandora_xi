/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ed60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_inner_step_b_1021ed60.h"
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_b(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = CTkMenuMng_OnCalc_shared_step((*out_eax), &pnx_callee_edx);
      if ((XI_GLOBAL(uint32_t, 0x10666e84u)) != 0) {
        *out_eax = operator_delete((XI_GLOBAL(uint32_t, 0x10666e84u)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x10666e84u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
