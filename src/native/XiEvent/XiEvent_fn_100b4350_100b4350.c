/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_fn_100b4350_100b4350.h"

void XiEvent_fn_100b4350(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (899 < (int32_t)param_1) {
        *out_eax = (uint32_t)(param_1 + 0x12fe5u); return;
      }
      if (599 < (int32_t)param_1) {
        *out_eax = (uint32_t)(param_1 + 0x9adbu); return;
      }
      if (299 < (int32_t)param_1) {
        param_1 = param_1 + 0x6551u;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
