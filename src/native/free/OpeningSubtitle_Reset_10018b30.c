/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OpeningSubtitle_Reset_10018b30.h"

void OpeningSubtitle_Reset(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (0)) != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
