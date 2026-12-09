/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetCurrentIndex_10283280.h"

void SqgxContext_SetCurrentIndex(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1932), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1936), (uint32_t)(param_2));
      return;
/* COW_LIFTED END */
}
