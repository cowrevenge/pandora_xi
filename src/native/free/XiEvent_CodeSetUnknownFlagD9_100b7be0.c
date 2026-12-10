/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetUnknownFlagD9_100b7be0.h"

void XiEvent_CodeSetUnknownFlagD9(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10463924u) = (uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + 1 + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)))) ==
                     '\0');
;
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
      return;
/* COW_LIFTED END */
}
