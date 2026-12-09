/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_SetCursor_inner_step_b_10230490.h"

void MenuPanelsSubD_do_SetCursor_inner_step_b(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 27u)) == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 27u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 27u)) + -1);
;
      *(uint16_t *)((char *)(param_1) + 8u) = (uint16_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 10u) = (uint16_t)(0);
;
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
