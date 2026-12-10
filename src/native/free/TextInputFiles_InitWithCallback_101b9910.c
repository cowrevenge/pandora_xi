/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_InitWithCallback_101b9910.h"

void TextInputFiles_InitWithCallback(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10337b20u);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      iVar2 = 8 - (int)param_3;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_3) + (0));
        xi_st8(XI_PTRP(unsigned char *, param_3 + 1u * (uint32_t)(uintptr_t)((int)(uint32_t)(uintptr_t)(param_1) + iVar2)), (uint8_t)(cVar1));
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      *(uint32_t *)((char *)(param_1) + 276u) = (uint32_t)(param_4);
;
      *(uint32_t *)((char *)(param_1) + 264u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 268u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 272u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 280u) = (uint32_t)(param_5);
;
      *(uint8_t *)((char *)(param_1) + 284u) = (uint8_t)(param_6);
;
      return;
/* COW_LIFTED END */
}
