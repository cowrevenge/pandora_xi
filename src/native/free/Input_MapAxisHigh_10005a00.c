/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_MapAxisHigh_10005a00.h"

void Input_MapAxisHigh(uint32_t param_1, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */

    if (param_1 != 0xffffffff) {
        if ((param_1 < 0x1a5e) || (0x7242 < param_1)) {
          *out_eax = (uint32_t)((cow_eax_base & 0xffff0000u) | ((uint32_t)(0xff81) & 0xffffu)); return;
        }
        if ((0x2bf2 < param_1) && (param_1 < 0x60ae)) {
          *out_eax = (uint32_t)((cow_eax_base & 0xffff0000u) | ((uint32_t)(0x7f) & 0xffffu)); return;
        }
      }
      *out_eax = (uint32_t)((cow_eax_base & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
/* COW_LIFTED END */
}
