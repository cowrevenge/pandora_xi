/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCursol_set_shape_10119f00.h"

void CTkMenuCursol_set_shape(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 48u) = (uint8_t)(param_4);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      *(uint16_t *)((char *)(param_1) + 46u) = (uint16_t)(param_3);
;
      *(uint16_t *)((char *)(param_1) + 44u) = (uint16_t)(3);
;
      return;
/* COW_LIFTED END */
}
