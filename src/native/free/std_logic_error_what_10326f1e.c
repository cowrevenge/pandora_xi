/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326f1e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_logic_error_what_10326f1e.h"

void std_logic_error_what(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)));
      if (puVar1 == (uint32_t)0x0) {
        puVar1 = 0x1033ce70u;
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
