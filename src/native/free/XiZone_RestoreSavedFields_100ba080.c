/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_RestoreSavedFields_100ba080.h"

void XiZone_RestoreSavedFields()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10488978u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (312), (uint32_t)((XI_GLOBAL(uint32_t, 0x104882b0u))));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (316), (uint32_t)((XI_GLOBAL(uint32_t, 0x104897ecu))));
      }
      XI_GLOBAL(uint32_t, 0x10488978u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
