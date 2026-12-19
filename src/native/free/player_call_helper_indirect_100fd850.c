/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_call_helper_indirect_100fd850.h"
#include "player_call_helper_indirect_inner_step_100fd860.h"

void player_call_helper_indirect(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    player_call_helper_indirect_inner_step(in_eax, param_2, (*out_edx));
      return;
/* COW_LIFTED END */
}
