/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

void OnKeyDown_wraps_GetBitIndexForId_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 < 0) || (0x7f < param_1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((param_2 & xi_ld32(XI_PTR(unsigned char *, 0x104800b8u + 4u * (uint32_t)(param_1)))) != 0); return;
/* COW_LIFTED END */
}
