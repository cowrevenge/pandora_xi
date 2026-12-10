/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100988c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b_100988c0.h"

void MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 8;
      if (0x1f < param_1) {
        iVar1 = (param_1 >> 5) + 8;
      }
      if (param_1 < 0x40) {
        *out_eax = (uint32_t)((uint32_t)xi_ld32(XI_PTR(unsigned char *, 0x1047fe08u + 4u * (uint32_t)(iVar1))) >> ((uint8_t)param_1 & 0x1f) & 1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
