/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_do_free_lists_shared_step_101e3650.h"

void YkWndClinkItem_do_free_lists_shared_step(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 1;
      do {
        if (((*(uint32_t *)((char *)(param_1) + 0u)) & 1 << ((uint8_t)uVar1 & 0x1f)) != 0) {
          *out_eax = (uint32_t)(uVar1); return;
        }
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < 6);
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
