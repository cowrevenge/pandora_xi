/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keylayou_fn_10196f60_10196f60.h"

void menu_keylayou_fn_10196f60(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 2:
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(param_3);
;
        return;
      case 3:
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_3);
;
        return;
      case 4:
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(param_3);
;
        return;
      case 0x42:
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(param_3);
;
      }
      return;
/* COW_LIFTED END */
}
