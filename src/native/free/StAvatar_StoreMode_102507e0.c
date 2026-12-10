/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102507e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_StoreMode(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 1) != 0) {
        if (1 < (int)xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) | 4));
          uVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10389338u + (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) + xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) * 8) * 4));
          xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(uVar1));
          xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(uVar1));
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
