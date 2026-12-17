/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ComputeCameraFade_inner_step_10087890.h"
#include "Acter_touch_globals_indirect_10087680.h"

void CXiSkeletonActor_ComputeCameraFade_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (Acter_touch_globals_indirect(in_eax, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(-(cVar1 != '\0') & (XI_GLOBAL(uint32_t, 0x10480826u))) & 0xffu)); return;
/* COW_LIFTED END */
}
