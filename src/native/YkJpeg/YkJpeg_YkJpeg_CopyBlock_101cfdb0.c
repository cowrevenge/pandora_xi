/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cfdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"

void YkJpeg_YkJpeg_CopyBlock(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_ebx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_edx = param_1;
*out_eax = 0u;
*out_esi = 0u;
*out_ecx = in_ebx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    uVar1 = 0;
      iVar4 = 0;
      iVar3 = param_1 * (uint32_t)(uintptr_t)(param_5);
      iVar2 = param_4;
      do {
        if ((((-1 < iVar2) && (-1 < param_5)) && (iVar2 < param_1)) && (param_5 < param_2)) {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, param_3 + (iVar3 + iVar2) * 4));
        }
        iVar2 = iVar2 + 1;
        xi_st32(XI_PTR(unsigned char *, param_6 + iVar4 * 4), (uint32_t)(uVar1));
        if (param_4 + 0x10 <= iVar2) {
          param_5 = param_5 + 1;
          iVar3 = iVar3 + param_1;
          iVar2 = param_4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      return;
/* COW_LIFTED END */
}
