/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginFFXIoutProcMain_100ef730.h"
#include "KmItem_fn_100fc160_100fc160.h"

void gcLoginFFXIoutProcMain(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = ((uint32_t (*)(void))(uintptr_t)0x100f10f0u)();
      if (iVar1 == 0) {
        uVar2 = KmItem_fn_100fc160();
        if ((uVar2 & 8) != 0) {
          *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) + 1);
;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
