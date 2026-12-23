/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Weather_wraps_SetNormalized_1018bb60.h"
#include "Time_SetNormalized_1018bbc0.h"

void Weather_wraps_SetNormalized(uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Time_SetNormalized(275106588u, 2592000u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
