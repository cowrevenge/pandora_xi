/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "MenuPanels_ReleaseReturnTrue_1021d9a0.h"

void CXiMovie_CXiMovie_DestroyGlobal(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10666e7cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10666e7cu)) != (uint32_t)0x0) {
        *out_eax = (MenuPanels_ReleaseReturnTrue(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if ((XI_GLOBAL(uint32_t, 0x10666e7cu)) != (uint32_t)0x0) {
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e7cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 1u, 1u);
          XI_GLOBAL(uint32_t, 0x10666e7cu) = (uint32_t)((uint32_t)0x0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
