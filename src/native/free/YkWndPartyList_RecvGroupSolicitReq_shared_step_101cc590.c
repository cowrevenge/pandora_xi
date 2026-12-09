/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"

void YkWndPartyList_RecvGroupSolicitReq_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 1:
      case 3:
      case 5:
      case 8:
        *out_eax = (uint32_t)(0); return;
      case 2:
      case 4:
      case 6:
      case 7:
        *out_eax = (uint32_t)(1); return;
      default:
        *out_eax = (uint32_t)(2); return;
      }
/* COW_LIFTED END */
}
