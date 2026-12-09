/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_do_std_Xran_b_shared_step_inner_step_10255d80.h"

void game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != 0) {
        do {
          if (param_1 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((*(uint32_t *)((char *)(param_3) + 0u))));
          }
          param_1 = param_1 + 4u * (uint32_t)(1);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      return;
/* COW_LIFTED END */
}
