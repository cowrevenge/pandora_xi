/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Time_SetNormalized_1018bbc0.h"
#include "Time_Normalize_1018bc40.h"

void Time_SetNormalized(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Time_Normalize(XI_CAST(unsigned char *, param_1), param_2, param_2, (*out_edx), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
