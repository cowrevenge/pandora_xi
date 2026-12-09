/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_get_language_kind_10156820.h"

void XiString_get_language_kind(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (((*(uint32_t *)((char *)(param_1) + 4u)) == 2) || (uVar1 = 3, (*(uint32_t *)((char *)(param_1) + 4u)) == 3)) {
        uVar1 = 2;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
