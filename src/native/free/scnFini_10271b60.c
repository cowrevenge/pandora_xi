/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scnFini_10271b60.h"

void scnFini(uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1099ccf8u)) != 0) {
        pnx_gcall(0x10285760u, 0x0u, 0u, 0u, 0u, 1u, 278514936u);
      }
      pnx_gcall(0x1028e1d0u, 0x0u, 0u, 0u, 0u, 1u, 278507836u);
      XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xfffffffe);
;
      return;
/* COW_LIFTED END */
}
