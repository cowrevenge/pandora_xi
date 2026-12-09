/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_toggle_clock_1021ee40.h"

void KaCompass_toggle_clock()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10666e84u)) == 0) {
        return;
      }
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e84u))) + (46), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e84u))) + (46)) == '\0'));
      return;
/* COW_LIFTED END */
}
