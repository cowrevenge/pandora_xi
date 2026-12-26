/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_save_ingredients_101e0710.h"

void YkWndCombine_save_ingredients(uint32_t param_1, uint32_t *out_ecx)
{
*out_ecx = 10u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    puVar2 = (uint32_t)(param_1 + 0x15);
      puVar3 = (uint32_t)(param_1 + 0x40);
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      return;
/* COW_LIFTED END */
}
