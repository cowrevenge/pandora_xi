/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqShadowVolumeDraw_CopyBounds_102a2150.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqgxDlist_Nop_1029bb70.h"

void SqShadowVolumeDraw_CopyBounds(uint32_t *param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (SqBounds_Copy(XI_CAST(uint32_t *, (*out_ecx)), XI_CAST(uint32_t *, (*out_eax))), 0u);
      *out_eax = (uint32_t)(uintptr_t)((SqgxDlist_Nop(), 0u));
      return;
/* COW_LIFTED END */
}
