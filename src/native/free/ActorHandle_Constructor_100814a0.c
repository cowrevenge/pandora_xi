/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100814a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorHandle_Constructor_100814a0.h"

void ActorHandle_Constructor(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 11u) = (uint8_t)(4);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1032cf5cu);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)) & 0xff000000);
;
      return;
/* COW_LIFTED END */
}
