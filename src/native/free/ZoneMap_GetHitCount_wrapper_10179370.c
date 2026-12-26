/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_GetHitCount_wrapper_10179370.h"
#include "ZoneMap_GetHitCount_1016c150.h"

void ZoneMap_GetHitCount_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (ZoneMap_GetHitCount(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), pnx_callee_eax);
      *(uint32_t *)((char *)(param_1) + 233768u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
