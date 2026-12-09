/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneNameGet_100fc4e0.h"

void gcZoneNameGet(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0) {
        *out_eax = (uint32_t)(0x104dfd30u); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0x104dfd30u); return;
      }
      *out_eax = (uint32_t)((uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4)); return;
/* COW_LIFTED END */
}
