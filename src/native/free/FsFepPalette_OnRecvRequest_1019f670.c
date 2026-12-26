/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFepPalette_OnRecvRequest_1019f670.h"

void FsFepPalette_OnRecvRequest(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != 8) {
        if (param_2 == 0x800) {
          *(uint8_t *)((char *)(param_1) + 32u) = (uint8_t)(1);
;
          return;
        }
        if (param_2 != 0x1000) {
          return;
        }
      }
      *(uint8_t *)((char *)(param_1) + 32u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
