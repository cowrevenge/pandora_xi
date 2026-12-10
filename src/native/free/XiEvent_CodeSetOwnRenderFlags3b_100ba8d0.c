/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetOwnRenderFlags3b_100ba8d0.h"

void XiEvent_CodeSetOwnRenderFlags3b(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (300), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (300)) ^
             ((uint32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32)))) << 0x1a ^
             xi_ld32(XI_PTR(unsigned char *, iVar1) + (300))) & 0x4000000));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
      return;
/* COW_LIFTED END */
}
