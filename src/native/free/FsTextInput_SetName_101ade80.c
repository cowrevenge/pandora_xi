/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ade80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_SetName_101ade80.h"

void FsTextInput_SetName(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_3));
      iVar2 = (param_1 + 0xc) - (int)param_4;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_4) + (0));
        xi_st8(XI_PTR(unsigned char *, param_4 + 1u * (uint32_t)(iVar2)), (uint8_t)(cVar1));
        param_4 = param_4 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (260), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (256), (uint32_t)(param_5));
      xi_st8(XI_PTR(unsigned char *, param_1) + (261), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
