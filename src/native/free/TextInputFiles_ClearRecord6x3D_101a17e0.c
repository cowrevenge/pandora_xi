/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a17e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

void TextInputFiles_ClearRecord6x3D(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = 91u;
*out_eax = 0u;
*out_eax = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = param_1;
      for (iVar1 = 0x5b; puVar2 = puVar2 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (370), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (374), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (378), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
