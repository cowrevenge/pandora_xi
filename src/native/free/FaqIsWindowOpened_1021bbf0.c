/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqIsWindowOpened_1021bbf0.h"
#include "FaqWndMainW_enableActiveMouseCursor_10217540.h"

void FaqIsWindowOpened(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    FaqWndMainW_enableActiveMouseCursor(&pnx_callee_eax);
    iVar1 = (int)pnx_callee_eax;
      if (iVar1 == 1) {
        *out_eax = (uint32_t)(1); return;
      }
      if (((XI_GLOBAL(uint32_t, 0x106646a0u)) == 0) || (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106646a0u))) + (704)) == '\0')) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
