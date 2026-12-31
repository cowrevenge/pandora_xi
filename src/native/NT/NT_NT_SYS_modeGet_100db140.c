/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_NT_SYS_modeGet_100db140.h"

void NT_NT_SYS_modeGet(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 100;
      if ((*(uint32_t *)((char *)(param_1) + 144u)) != 100) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 140u)));
        if (-1 < iVar1) {
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(iVar1);
;
          *out_eax = (uint32_t)(iVar1); return;
        }
        iVar1 = 0x65;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
