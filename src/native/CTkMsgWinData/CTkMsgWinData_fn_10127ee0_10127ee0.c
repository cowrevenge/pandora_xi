/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10127ee0_10127ee0.h"
#include "CTkMsgWinData_fn_10127f00_10127f00.h"

void CTkMsgWinData_fn_10127ee0(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMsgWinData_fn_10127f00(XI_CAST(struct CTkMsgWinData *, param_1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
