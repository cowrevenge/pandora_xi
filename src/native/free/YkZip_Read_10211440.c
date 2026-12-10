/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Read_10211440.h"

void YkZip_Read(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + param_3) {
        param_3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) - (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      }
      iVar1 = 0;
      if (0 < param_3) {
        do {
          xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, iVar1 + param_2))));
          iVar1 = iVar1 + 1;
          xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + 1));
        } while (iVar1 < param_3);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
