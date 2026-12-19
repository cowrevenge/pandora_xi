/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_inner_step_10230a60.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"

void get_do_get_job_level_wrapper_b_inner_step_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1 == (param_1 & 0xff)); return;
/* COW_LIFTED END */
}
