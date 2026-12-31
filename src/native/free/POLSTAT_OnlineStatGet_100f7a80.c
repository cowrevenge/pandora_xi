/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_OnlineStatGet_100f7a80.h"

void POLSTAT_OnlineStatGet(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (12))); return;
/* COW_LIFTED END */
}
