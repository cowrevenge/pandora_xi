/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100151d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetScreen_100151d0.h"
#include "MathVector_Nop_100279a0.h"
#include "Matrix_Copy_100279f0.h"

void YmDB_SetScreen(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = Matrix_Copy(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), &pnx_callee_edx);
      *out_eax = (MathVector_Nop(), 0u);
      return;
/* COW_LIFTED END */
}
