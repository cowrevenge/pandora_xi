/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d09c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpgBit_WriteByte_101d09c0.h"

void YkJpgBit_WriteByte(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint8_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + 1));
      }
      return;
/* COW_LIFTED END */
}
