/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isShortcutAssined_1019ed70.h"

void isShortcutAssined(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      while( 1 ) {
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
        if (cVar1 == '\r') break;
        if (cVar1 == '\n') goto L_1019ed9b;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (1));
        param_1 = param_1 + 1;
      }
      if (xi_ld8(XI_PTR(unsigned char *, param_1) + (1)) == '\n') {
        *out_eax = (uint32_t)(param_1 + 2); return;
      }
    L_1019ed9b:
      *out_eax = (uint32_t)(param_1 + 1); return;
/* COW_LIFTED END */
}
