/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101019d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_augment_read_header_101019d0.h"

void item_augment_read_header(uint32_t *param_1, uint32_t *param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)) & 0xff);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
    uVar1 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_2) + 6u)));
      *(uint32_t *)((char *)(param_1) + 344u) = (uint32_t)(uVar2);
;
      *(uint32_t *)((char *)(param_1) + 348u) = (uint32_t)((uint32_t)uVar1);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
