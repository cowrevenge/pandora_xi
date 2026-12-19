/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ff20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_OnStartStreaming_1025ff20.h"

void CBaseVideoRenderer_OnStartStreaming(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (188))), 0x10u, 0u, 0u, 0u, 0u);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
