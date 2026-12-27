/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_set_target_mode_10150a60.h"

void CTkInputCtrl_set_target_mode(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 20u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
