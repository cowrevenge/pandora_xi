/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_11d0_wrapper_1019c580.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void pol_viewer_api_slot_11d0_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqPolconSetNonOperationTimeEnable(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      return;
/* COW_LIFTED END */
}
