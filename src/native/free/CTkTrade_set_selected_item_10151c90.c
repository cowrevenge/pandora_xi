/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_set_selected_item_10151c90.h"

void CTkTrade_set_selected_item(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 108u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(param_3);
;
      return;
/* COW_LIFTED END */
}
