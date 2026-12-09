/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_shared_step_a_10255440.h"

void game_do_std_noop_indirect_a_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    for (; param_1 != param_2; param_1 = param_1 + 4u * (uint32_t)(1)) {
        if (param_3 != (uint32_t)0x0) {
          xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))));
        }
        param_3 = param_3 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
