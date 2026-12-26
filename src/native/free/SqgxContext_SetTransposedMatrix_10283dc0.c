/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "M4fTranspose_1027f090.h"

void SqgxContext_SetTransposedMatrix(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (M4fTranspose(XI_CAST(uint32_t *, ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1932)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1936)) * 8) * 0x40 + 0x32c
                   + (XI_GLOBAL(uint32_t, 0x1099d200u))), XI_CAST(uint32_t *, param_1)), 0u);
      XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
