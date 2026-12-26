/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d09e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"

void YkJpeg_YkJpeg_PutBytes(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      if (0 < (int32_t)param_3) {
        do {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) {
            return;
          }
          xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, iVar1 + param_2))));
          iVar1 = iVar1 + 1;
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + 1));
        } while (iVar1 < param_3);
      }
      return;
/* COW_LIFTED END */
}
