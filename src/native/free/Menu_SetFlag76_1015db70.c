/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015db70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_SetFlag76_1015db70.h"

void Menu_SetFlag76(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (118), (uint8_t)(1));
      }
      return;
/* COW_LIFTED END */
}
