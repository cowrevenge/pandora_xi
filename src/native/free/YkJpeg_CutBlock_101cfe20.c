/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cfe20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_CutBlock_101cfe20.h"

void YkJpeg_CutBlock(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_2;
*out_ecx = param_4;
*out_eax = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uVar2 = param_1 >> 0x10;
      if (param_2 != (uint32_t)0x0) {
        param_4 = (((uVar2 & 0xf800) << 3 | uVar2 & 0x7e0) << 2 | uVar2 & 0x1f) * 8;
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(param_4));
      }
      if (param_3 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(param_4); return;
      }
      iVar1 = (((param_1 & 0xf800) << 3 | param_1 & 0x7e0) << 2 | param_1 & 0x1f) * 8;
      xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(iVar1));
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
