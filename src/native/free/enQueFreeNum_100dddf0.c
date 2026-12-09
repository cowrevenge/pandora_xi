/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dddf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueFreeNum_100dddf0.h"

void enQueFreeNum(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
    iVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u)));
      if (iVar1 < iVar2) {
        *out_eax = (uint32_t)(iVar2 - iVar1); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)(((*(uint32_t *)((char *)(param_1) + 4u)) - iVar1) + iVar2)); return;
/* COW_LIFTED END */
}
