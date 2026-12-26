/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_clamp_word_length_102d0e50.h"

void atrac3_enc_clamp_word_length(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_1 = (uint32_t)((int32_t)param_1 >> (param_2 & 0x1f));
      if ((int32_t)param_1 < (int32_t)param_3) {
        param_1 = param_3;
      }
      if (7 < (int32_t)param_1) {
        param_1 = 7;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
