/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaGetAreaType_wrapper_a_10107260.h"
#include "FFWCaGetAreaType_10107210.h"

void FFWCaGetAreaType_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)0x10364b20;
      if (param_1 != 0) {
        puVar1 = 0x10364990u;
      }
      (FFWCaGetAreaType(param_3, 0x1f, param_2, puVar1, &pnx_callee_eax), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
