/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_i_10215c00.h"
#include "game_call_helper_indirect_i_inner_step_10215a20.h"

void game_call_helper_indirect_i(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (game_call_helper_indirect_i_inner_step(XI_CAST(unsigned char *, (*out_ecx)), in_eax), 0u);
      return;
/* COW_LIFTED END */
}
