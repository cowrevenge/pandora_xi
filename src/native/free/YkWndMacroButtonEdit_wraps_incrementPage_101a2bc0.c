/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

void YkWndMacroButtonEdit_wraps_incrementPage(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsMacroContainer_incrementPage(XI_CAST(unsigned char *, param_1), 0, 0x1034f7b0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (9053), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
