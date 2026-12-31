/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "SqinSkin_ResizeItemArray_1029a350.h"

void SqinSkinAppend_Append(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
          SqinSkin_ResizeItemArray(param_1, iVar2, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x18u));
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
