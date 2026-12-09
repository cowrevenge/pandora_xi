/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_Clear_101bcb30.h"

void TextInputFiles_Clear(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      if ((uint32_t)(*(uint32_t *)((char *)(param_1) + 0u)) != (uint32_t)0x0) {
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
    puVar3 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 0u)));
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(0));
          puVar3 = (uint32_t)((int)puVar3 + 1);
        }
      }
      return;
/* COW_LIFTED END */
}
