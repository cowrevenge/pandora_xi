/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_ReleasePosHandle_10081fd0.h"

void CXiActor_ReleasePosHandle(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 136u)));
      if (((uint8_t)uVar1 & 1) == 1) {
        uVar1 = uVar1 & 0xfffffffe;
        *(uint32_t *)((char *)(param_1) + 136u) = (uint32_t)(uVar1);
;
      }
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
