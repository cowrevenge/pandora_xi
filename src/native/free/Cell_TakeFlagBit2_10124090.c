/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_TakeFlagBit2_10124090.h"

void Cell_TakeFlagBit2(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t pbVar2;
    pbVar2 = (uint32_t)(param_1 + (param_2 & 0xff));
      bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0));
      if ((bVar1 & 2) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, pbVar2) + (0), (uint8_t)(bVar1 & 0xfd));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
