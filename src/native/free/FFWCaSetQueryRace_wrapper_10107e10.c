/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryRace_wrapper_10107e10.h"
#include "FFWCaSetQueryRace_10107d50.h"
#include "FFWCaSetQueryRace_wrapper_inner_step_10107e50.h"

void FFWCaSetQueryRace_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = FFWCaSetQueryRace(param_1, param_2, param_2, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx);
      if (0 < iVar1) {
        iVar1 = (FFWCaSetQueryRace_wrapper_inner_step(param_1, param_3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
