/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_unlockEnterKey_101c6950.h"

void XiTextInputManager_unlockEnterKey(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (61725), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
