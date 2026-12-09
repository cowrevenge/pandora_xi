/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025bb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_IsDashNotDigit_1025bb80.h"

void DmsgText_IsDashNotDigit(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint8_t *)((char *)(param_1) + 0u)) != '-') {
        *out_eax = (uint32_t)(0); return;
      }
      if (((*(uint8_t *)((char *)(param_1) + 1u)) < '0') || ('8' < (*(uint8_t *)((char *)(param_1) + 1u)))) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
