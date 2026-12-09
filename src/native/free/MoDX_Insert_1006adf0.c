/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006adf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MoDX_Insert_1006adf0.h"

void MoDX_Insert(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bff4u))) + (12))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bff4u))) + (12), (uint32_t)(param_1));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (4), (uint32_t)(param_1));
      }
      return;
/* COW_LIFTED END */
}
