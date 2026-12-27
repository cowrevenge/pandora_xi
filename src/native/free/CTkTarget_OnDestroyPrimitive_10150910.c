/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnDestroyPrimitive_10150910.h"

void CTkTarget_OnDestroyPrimitive(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (48), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (48)) | 4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (101), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
