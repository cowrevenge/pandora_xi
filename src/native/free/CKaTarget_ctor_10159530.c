/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_ctor_10159530.h"
#include "CKaTarget_ClearTarget_10159740.h"

void CKaTarget_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CKaTarget_ClearTarget(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
