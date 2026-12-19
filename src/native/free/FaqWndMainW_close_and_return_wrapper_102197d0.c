/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102197d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_close_and_return_wrapper_102197d0.h"
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqWndMainW_wraps_FDtSendReportX_101133c0.h"

void FaqWndMainW_close_and_return_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(1));
      (FaqWndMainW_wraps_FDtSendReportX(0u), 0u);
      (FaqWndMainW_close_and_return(), 0u);
      return;
/* COW_LIFTED END */
}
