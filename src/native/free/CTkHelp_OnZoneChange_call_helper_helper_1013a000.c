/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"

void CTkHelp_OnZoneChange_call_helper_helper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (AtelIdle_wraps_ResetHelpAndTitle_thunk((*out_ecx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
