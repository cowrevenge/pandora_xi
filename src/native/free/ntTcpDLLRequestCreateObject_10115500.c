/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

void ntTcpDLLRequestCreateObject(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (ntTcpDLLRequestCreateObject_inner_step(in_eax, in_ecx, in_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uVar1);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
