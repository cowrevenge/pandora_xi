/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003aba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_call_helper_indirect_1003aba0.h"
#include "game_reset_member_indirect_1003aa20.h"

void TexMgr_call_helper_indirect(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (game_reset_member_indirect(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      return;
/* COW_LIFTED END */
}
