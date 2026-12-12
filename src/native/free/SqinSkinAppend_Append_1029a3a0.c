/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkinAppend_Append_1029a3a0.h"

void SqinSkinAppend_Append(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    if ((param_1 != 0) && (param_2 != 0)) {
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60));
        if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) == 0) ||
           (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (64)) == 0 || (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (64))) <= (int32_t)(iVar1)))))) {
          iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (64)) + 0x10;
          if (iVar2 < iVar1) {
            iVar2 = iVar1;
          }
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1029a350u)(param_1, iVar2);
        }
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60)) + 1));
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) + iVar1 * 4), (uint32_t)(param_2));
          *out_eax = (uint32_t)(iVar1); return;
        }
      }
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
