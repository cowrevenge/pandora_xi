/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_DrawCursor_101e7580.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"

void YkWndConquestMain_YkWndConquestMain_DrawCursor(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    menu_cnqframe_fn_101ca4e0(XI_CAST(struct menu_cnqframe *, in_ecx), in_eax, in_edx, 0u, in_edx, in_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
