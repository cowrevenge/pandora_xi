/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetSuffixByFlag_1025a6e0.h"

void DmsgText_GetSuffixByFlag(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (param_1 != 0) {
        *out_eax = (uint32_t)(0x103d3c84u); return;
      }
      puVar1 = 0x1038a378u;
      if (param_2 == 0) {
        puVar1 = 0x1038a374u;
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
