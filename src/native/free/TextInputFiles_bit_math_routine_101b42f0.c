/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b42f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_bit_math_routine_101b42f0.h"

void TextInputFiles_bit_math_routine(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((param_1 < 0x41) || (0x5a < param_1)) && ((param_1 < 0x61 || (0x7a < param_1)))) &&
         ((param_1 < 0x30 || (0x39 < param_1)))) {
        if (param_1 == 0x20) {
          *out_eax = (uint32_t)(0); return;
        }
        if (param_1 == 0xbf) {
          *out_eax = (uint32_t)(0x2f); return;
        }
        param_1 = (uint8_t)((param_1 != 0xe2) - 1) & 0x5c;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
