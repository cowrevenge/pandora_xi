/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoop_SwapRedBlue_10002440.h"

void AppMainLoop_SwapRedBlue(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(param_1 & 0xff00ff00 | param_1 >> 0x10 & 0xff | (param_1 & 0xff) << 0x10); return;
/* COW_LIFTED END */
}
