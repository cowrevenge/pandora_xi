/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryHome_wrapper_10107c30.h"
#include "FFWCaSetQueryHome_10107bd0.h"
#include "FFWCaSetQueryHome_wrapper_inner_step_10107c70.h"

void FFWCaSetQueryHome_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = FFWCaSetQueryHome(param_1, param_2);
      if (0 < iVar1) {
        iVar1 = (FFWCaSetQueryHome_wrapper_inner_step(param_1, param_3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
