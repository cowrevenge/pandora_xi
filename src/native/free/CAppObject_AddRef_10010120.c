/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppObject_AddRef_10010120.h"

void CAppObject_AddRef(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) + 1);
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(iVar1);
;
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
