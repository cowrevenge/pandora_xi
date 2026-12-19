/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetCurrentDateTime(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Time_Normalize(XI_CAST(unsigned char *, (*out_ecx)), in_eax, param_1, (*out_edx), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
