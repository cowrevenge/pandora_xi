/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeReturn_100b0760.h"

void XiEvent_CodeReturn(uint32_t param_1, uint32_t *out_edx)
{
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (580)) == 0) {
        xi_st16(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) * 0x20 + 0x26 + param_1), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) * 0x20 + 0x24 + param_1), (uint16_t)(0xff));
        xi_st32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) * 0x20 + 0x3c + param_1), (uint32_t)(0xbf800000));
        xi_st32(XI_PTR(unsigned char *, (xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) + 2) * 0x20 + param_1), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) * 0x20 + 0x3a + param_1), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
        return;
      }
      uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (580)) - 1;
      xi_st16(XI_PTR(unsigned char *, param_1) + (580), (uint16_t)(uVar1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0x246 + (uint32_t)uVar1 * 2))));
      return;
/* COW_LIFTED END */
}
