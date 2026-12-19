/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Matrix_Copy_wrapper_10015300.h"
#include "Matrix_Copy_100279f0.h"

void Matrix_Copy_wrapper(uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    Matrix_Copy(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x1d4, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
