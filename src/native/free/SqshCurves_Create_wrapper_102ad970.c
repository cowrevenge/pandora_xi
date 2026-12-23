/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_Create_wrapper_102ad970.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"

void SqshCurves_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqshCurves_Create((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        (SqshCurves_in_file_sqshCurves_b(iVar1, param_1, param_2, param_3, param_4, param_5, param_6, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
