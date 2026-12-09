/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_fn_10074110_10074110.h"

void YmResourceFile_fn_10074110(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      if (puVar1 == (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(0);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)));
;
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(puVar1);
;
      return;
/* COW_LIFTED END */
}
