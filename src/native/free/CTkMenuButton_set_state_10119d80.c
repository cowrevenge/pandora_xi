/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuButton_set_state_10119d80.h"

void CTkMenuButton_set_state(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 8u)) != param_2) {
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(param_2);
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      }
      return;
/* COW_LIFTED END */
}
