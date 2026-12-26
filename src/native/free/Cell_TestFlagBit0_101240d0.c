/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101240d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_TestFlagBit0_101240d0.h"

void Cell_TestFlagBit0(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, (param_2 & 0xff) + param_1)) & 1); return;
/* COW_LIFTED END */
}
