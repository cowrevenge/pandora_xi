/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "seconds_to_hours_of_day_10103c60.h"

void seconds_to_hours_of_day(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((int)(((uint64_t)param_1 % 0x15180) / 0xe10)); return;
/* COW_LIFTED END */
}
