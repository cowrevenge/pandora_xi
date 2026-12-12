/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzElemRef_operator_delete_array_1002c930.h"

void KzElemRef_operator_delete_array(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) - 8u) = (uint32_t)(uintptr_t)(param_2 & 1 | (*(uint32_t *)((char *)(param_1) - 8u)) & 0xfffffffe);
;
      return;
/* COW_LIFTED END */
}
