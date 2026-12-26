/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100be690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_100be690.h"

void game_compute_indirect(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0x1e));
      xi_st8(XI_PTR(unsigned char *, param_1) + (1), (uint8_t)(1));
      *out_eax = (uint32_t)(param_1 + 2); return;
/* COW_LIFTED END */
}
