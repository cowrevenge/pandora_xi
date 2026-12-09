/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102609d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isqrt_102609d0.h"

void isqrt(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 1;
      if (0x40000000 < param_1) {
        *out_eax = (uint32_t)(0x8000); return;
      }
      if (1 < param_1) {
        do {
          iVar1 = iVar1 * 2;
        } while (iVar1 * iVar1 < param_1);
      }
      if (param_1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = (iVar1 * iVar1 + param_1) / (iVar1 * 2);
      if ((-1 < iVar1) && (iVar1 = (iVar1 * iVar1 + param_1) / (iVar1 * 2), -1 < iVar1)) {
        iVar1 = (iVar1 * iVar1 + param_1) / (iVar1 * 2);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
