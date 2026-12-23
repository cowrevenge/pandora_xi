/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrlSubA_OnDrawCalc_1013a9b0.h"
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"

void CTkItemCtrlSubA_OnDrawCalc(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkItemCtrlSubA_do_GetWindowLocate(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
