/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ee50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "compass_set_time_1021ee50.h"
#include "KaCompass_KaCompass_SetTime_1021ef50.h"

void compass_set_time(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10666e84u)) != 0) {
        (KaCompass_KaCompass_SetTime(XI_CAST(uint32_t *, (*out_ecx)), param_1), 0u);
      }
      return;
/* COW_LIFTED END */
}
