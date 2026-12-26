/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_call_helper_helper_1005e350.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"

void CMoSchedularTask_Interpret_call_helper_helper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    CMoSchedularTask_Interpret_call_helper_helper_shared_step((*out_ecx), &pnx_callee_eax);
    iVar1 = (int)pnx_callee_eax;
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, iVar1) + (10)) & 3) & 0xffu)); return;
/* COW_LIFTED END */
}
