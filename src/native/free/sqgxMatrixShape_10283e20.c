/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxMatrixShape_10283e20.h"
#include "M4fTranspose_1027f090.h"

void sqgxMatrixShape(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (M4fTranspose(XI_CAST(uint32_t *, (*out_ecx)), XI_CAST(uint32_t *, in_eax)), 0u);
      XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
