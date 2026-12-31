/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f13f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PolComBusyClear_100f13f0.h"

void PolComBusyClear(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104df774u)) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104df774u)) + (0)) & ~(1 << (param_1 & 0x1f))));
      return;
/* COW_LIFTED END */
}
