/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cece0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_ctor_101cece0.h"
#include "FurnitureLocatedInfo_Init_101cecf0.h"

void FurnitureLocatedInfo_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FurnitureLocatedInfo_Init(param_1, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
