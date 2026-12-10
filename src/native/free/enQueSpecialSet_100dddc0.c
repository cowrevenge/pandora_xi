/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dddc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSpecialSet_100dddc0.h"

void enQueSpecialSet(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t psVar2;
    uVar1 = 0;
      psVar2 = (uint32_t)(param_1 + 0x18);
      do {
        if (xi_ld16(XI_PTR(unsigned char *, psVar2) + (0)) == 0) {
          xi_st16(XI_PTR(unsigned char *, param_1 + 0x18 + uVar1 * 2), (uint16_t)(param_2));
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)((uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
        }
        uVar1 = uVar1 + 1;
        psVar2 = psVar2 + 2u * (uint32_t)(1);
      } while (uVar1 < 10);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1 & 0xffffff00) & 0xffu)); return;
/* COW_LIFTED END */
}
