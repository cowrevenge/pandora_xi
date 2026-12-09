/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlCrystal_DispFilter_10207250.h"

void YkWndItemCtrlCrystal_DispFilter(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint16_t *)((char *)(param_1) + 0u)) < 0x1000) || (0x1007 < (*(uint16_t *)((char *)(param_1) + 0u)))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(0x80808080); return;
/* COW_LIFTED END */
}
