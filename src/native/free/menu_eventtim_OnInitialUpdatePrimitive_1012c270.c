/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_eventtim_OnInitialUpdatePrimitive_1012c270.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void menu_eventtim_OnInitialUpdatePrimitive(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
