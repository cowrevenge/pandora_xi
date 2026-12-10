/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_g_1005e380.h"

void CMoSchedularTask_Interpret_inner_step_g(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
      iVar2 = 0;
      if (((int16_t)(0) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (28))))) {
        do {
          xi_st8(XI_PTR(unsigned char *, iVar1 + 0x24 + iVar2), (uint8_t)(1));
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
          iVar2 = iVar2 + 1;
        } while (((int16_t)(iVar2) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (28)))));
      }
      return;
/* COW_LIFTED END */
}
