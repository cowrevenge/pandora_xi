/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_SetFlagBit8_10123f60.h"

void Cell_SetFlagBit8(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    pbVar1 = (uint32_t)((param_2 & 0xff) + param_1);
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) | 8));
      return;
/* COW_LIFTED END */
}
