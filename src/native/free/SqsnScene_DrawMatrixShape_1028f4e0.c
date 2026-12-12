/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "sqgxMatrixShape_10283e20.h"

void SqsnScene_DrawMatrixShape(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqgxMatrixShape(in_eax, 0u, 0u, 0u), 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a1f40u)(xi_ld32(XI_PTR(unsigned char *, param_2) + (24)), param_2, (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 24u)) + (int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0xc));
      return;
/* COW_LIFTED END */
}
