/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"

void MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_eax = param_2;
*out_eax = (*out_ecx);
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_1 = param_1 + param_2;
      xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)((int)(param_1 + (param_1 >> 0x1f & 0x1fU)) >> 5));
      *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(1 << ((uint8_t)param_1 & 0x1f));
;
      return;
/* COW_LIFTED END */
}
