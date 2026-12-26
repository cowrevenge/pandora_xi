/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102685c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourcePosition_CanSeekForward_102685c0.h"

void CSourcePosition_CanSeekForward(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0x80004003); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0xffffffff));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
