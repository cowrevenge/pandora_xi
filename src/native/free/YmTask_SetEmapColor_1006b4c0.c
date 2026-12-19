/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_SetEmapColor_1006b4c0.h"
#include "MoDX_Nop_10069e90.h"

void YmTask_SetEmapColor(uint32_t param_1, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 6) {
        (MoDX_Nop(), 0u);
      }
      return;
/* COW_LIFTED END */
}
