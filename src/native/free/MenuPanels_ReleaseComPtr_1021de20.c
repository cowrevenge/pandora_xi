/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021de20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ReleaseComPtr_1021de20.h"

void MenuPanels_ReleaseComPtr(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    param_1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      if (param_1 != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      }
      return;
/* COW_LIFTED END */
}
