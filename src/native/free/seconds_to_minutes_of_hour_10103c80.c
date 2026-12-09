/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "seconds_to_minutes_of_hour_10103c80.h"

void seconds_to_minutes_of_hour(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((int)(((uint64_t)param_1 % 0xe10) / 0x3c)); return;
/* COW_LIFTED END */
}
