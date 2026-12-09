/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101532b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsMbcLegal_101532b0.h"

void IsMbcLegal(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    bVar1 = (uint8_t)((uint32_t)param_1 >> 8);
      if ((((bVar1 < 0x81) || (0x9f < bVar1)) && ((bVar1 < 0xe0 || (0xfc < bVar1)))) ||
         (((bVar1 = (uint8_t)param_1, bVar1 < 0x40 || (0x7e < bVar1)) && ((bVar1 < 0x80 || (0xfc < bVar1)))
          ))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
