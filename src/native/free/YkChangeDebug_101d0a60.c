/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkChangeDebug_101d0a60.h"

void YkChangeDebug(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint8_t bVar2;
    bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (4));
      if (bVar1 != 0) {
        bVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (5));
        do {
          bVar2 = bVar2 | bVar1;
          bVar1 = bVar1 >> 1;
        } while (bVar1 != 0);
        xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (5), (uint8_t)(bVar2));
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (5))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(0x80));
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + 1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (5), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
