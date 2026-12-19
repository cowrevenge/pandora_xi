/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101415a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetTargetActionCallBack_wrapper_101415a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"

void CTkInputCtrl_SetTargetActionCallBack_wrapper(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, (*out_ecx)), 269751744u, 32u, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
