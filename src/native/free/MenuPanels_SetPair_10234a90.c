/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_SetPair_10234a90.h"

void MenuPanels_SetPair(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_3);
;
      *(uint8_t *)((char *)(param_1) + 8u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
