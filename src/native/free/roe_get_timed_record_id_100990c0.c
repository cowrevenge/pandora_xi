/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100990c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "roe_get_timed_record_id_100990c0.h"

void roe_get_timed_record_id(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104805dcu)) & 0xfff); return;
/* COW_LIFTED END */
}
