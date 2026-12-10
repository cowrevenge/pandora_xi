/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_ctor_1018c610.h"
#include "CXiSchStatus_Init_1018c690.h"

void CXiSchStatus_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CXiSchStatus_Init(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
