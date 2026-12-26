/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ad60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_SetHead_1018ad60.h"

void YmCombineWeather_SetHead(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx)
{
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (16), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
