/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameTimeDiff_10103a50.h"
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeDiff(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (ntGameTimeGet(in_eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
      if (param_1 < uVar1) {
        uVar1 = (param_1 - uVar1) - 1;
        *out_eax = (uint32_t)(~-(uint32_t)(0x7fffffff < uVar1) & uVar1); return;
      }
      *out_eax = (uint32_t)(param_1 - uVar1); return;
/* COW_LIFTED END */
}
