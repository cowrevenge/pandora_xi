/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_FindFile_10072270.h"

void YmResourceFile_FindFile(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (40)) == (uint32_t)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (40))) + (0));
      }
      if (iVar1 != param_1) {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (40)) != (uint32_t)0x0) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (40))) + (0))); return;
        }
        param_1 = 0;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
