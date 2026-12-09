/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubC_get_singular_or_base_text_10155090.h"

void TargetMenuSubC_get_singular_or_base_text(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)));
      if (iVar1 == 0) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
