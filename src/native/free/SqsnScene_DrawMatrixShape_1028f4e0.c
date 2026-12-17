/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqgxMatrixShape_10283e20.h"

void SqsnScene_DrawMatrixShape(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqgxMatrixShape(in_eax, in_eax, in_ecx, in_edx), 0u);
      (SqsnScene_DrawPassByKind(0u, xi_ld32(XI_PTR(unsigned char *, param_2) + (24)), param_2, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_fswx, in_edx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (24))), param_2), 0u);
      return;
/* COW_LIFTED END */
}
