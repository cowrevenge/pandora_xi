/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_setSetting_101b7ee0.h"

void FsTextInput_setSetting(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      if ((((XI_GLOBAL(uint32_t, 0x1066276cu)) == 0) || (uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066276cu))) + (68)), uVar1 == 0)) ||
         ((uVar1 != 1 && (uVar1 = uVar1 - 2, uVar1 != 0)))) {
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
