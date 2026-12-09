/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100529b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_SetLow2Bits17B_100529b0.h"

void GeneratorClone_SetLow2Bits17B(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 379u) = (uint32_t)(uintptr_t)(((*(uint32_t *)((char *)(param_1) + 379u)) ^ param_2) & 3 ^ (*(uint32_t *)((char *)(param_1) + 379u)));
;
      return;
/* COW_LIFTED END */
}
