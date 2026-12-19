/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoDX_SetViewMatrix_1006a520.h"

void CMoD3mLightmapElem_do_SetViewMatrix(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoDX_SetViewMatrix(in_ecx, in_eax, 0u, 0u, 0u), 0u);
      pnx_gcall(0x10182700u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4))), 0x41200000u);
      return;
/* COW_LIFTED END */
}
