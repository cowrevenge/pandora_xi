/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdAniso_DrawPasses_inner_step_1029c480.h"

void SqsdAniso_DrawPasses_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_eax = param_1;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (3620), (uint32_t)(param_1));
      return;
/* COW_LIFTED END */
}
