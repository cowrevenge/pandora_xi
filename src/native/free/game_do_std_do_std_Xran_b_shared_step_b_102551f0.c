/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102551f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_Xran_b_shared_step_b_102551f0.h"

void game_do_std_do_std_Xran_b_shared_step_b(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)(((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)) - (int32_t)(*(uint32_t *)((char *)(param_1) + 4u))) / 0x1c)); return;
/* COW_LIFTED END */
}
