/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b44f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_set_global_indirect_f_102b44f0.h"

void game_set_global_indirect_f(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x109aecacu) = (uint32_t)(param_1);
;
      return;
/* COW_LIFTED END */
}
