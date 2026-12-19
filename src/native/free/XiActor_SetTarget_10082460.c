/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetTarget_10082460.h"
#include "XiActorHandle_SetActor_100814f0.h"

void XiActor_SetTarget(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_100814f0_10082460((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
