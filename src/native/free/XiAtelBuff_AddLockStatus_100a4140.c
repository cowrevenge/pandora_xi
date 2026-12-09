/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_AddLockStatus_100a4140.h"

void XiAtelBuff_AddLockStatus(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint16_t *)((char *)(param_1) + 284u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 284u)) + 1);
;
      *(uint16_t *)((char *)(param_1) + 286u) = (uint16_t)(0x708);
;
      return;
/* COW_LIFTED END */
}
