/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10256530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_shared_step_10256530.h"

void game_do_std_noop_indirect_a_shared_step(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      }
      return;
/* COW_LIFTED END */
}
