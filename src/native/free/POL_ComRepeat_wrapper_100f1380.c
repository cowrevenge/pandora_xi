/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ComRepeat_wrapper_100f1380.h"

void POL_ComRepeat_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_3));
      iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f1160u)(param_1);
      if (iVar1 != 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
