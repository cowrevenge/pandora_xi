/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_routine_b_100fe6b0.h"

void module_bit_math_routine_b(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((((param_1 == -1) || (param_1 == 0)) || (param_1 == 0x200)) ||
           ((param_1 == 0x201 || (param_1 == 0x202)))) ||
          ((param_1 == 0x203 || ((param_1 == 0x108c || (param_1 == 0x108d)))))) ||
         ((param_1 == 0x1525 || (param_1 == 0x1526)))) {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(param_2 == 0x11) & 0xffffu)); return;
/* COW_LIFTED END */
}
