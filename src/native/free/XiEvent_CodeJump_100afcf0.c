/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100afcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeJump_100afcf0.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_CodeJump(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    XiEvent_eventgetcode(XI_CAST(uint32_t *, param_1), 1, &pnx_callee_eax);
    uVar1 = (uint16_t)(pnx_callee_eax);
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(uVar1));
      return;
/* COW_LIFTED END */
}
