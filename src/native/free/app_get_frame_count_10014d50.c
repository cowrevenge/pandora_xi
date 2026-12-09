/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "app_get_frame_count_10014d50.h"

void app_get_frame_count(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (52))); return;
/* COW_LIFTED END */
}
