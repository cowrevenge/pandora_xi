/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2fc7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_tRNS_102c2fc7.h"

void png_get_tRNS(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      if (((param_1 != 0) && (param_2 != 0)) && ((xi_ld8(XI_PTR(unsigned char *, param_2) + (8)) & 0x10) != 0)) {
        if (xi_ld8(XI_PTR(unsigned char *, param_2) + (25)) == '\x03') {
          if (param_3 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (76))));
            uVar1 = 0x10;
          }
          if (param_5 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, param_5) + (0), (uint32_t)(param_2 + 0x50));
          }
        }
        else {
          if (param_5 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, param_5) + (0), (uint32_t)(param_2 + 0x50));
            uVar1 = 0x10;
          }
          if (param_3 != (uint32_t)0x0) {
            xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(0));
          }
        }
        if (param_4 != (uint32_t)0x0) {
          xi_st32(XI_PTR(unsigned char *, param_4) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2) + (22))));
          uVar1 = 0x10;
        }
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
