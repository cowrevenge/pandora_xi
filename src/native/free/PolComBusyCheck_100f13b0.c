/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f13b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PolComBusyCheck_100f13b0.h"

void PolComBusyCheck(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(1 << (param_1 & 0x1f) & xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104df774u)) + (0))); return;
/* COW_LIFTED END */
}
