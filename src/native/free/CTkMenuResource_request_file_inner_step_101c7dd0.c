/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_request_file_inner_step_101c7dd0.h"

void CTkMenuResource_request_file_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t piVar3;
    int iVar4;
    int iVar5;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      iVar4 = 0x3fffffff;
      if (0 < iVar1) {
        piVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (16));
        iVar5 = iVar1;
        do {
          iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar3) + (0));
          if ((-1 < iVar2) && (iVar2 < iVar4)) {
            iVar4 = iVar2;
          }
          piVar3 = piVar3 + 4u * (uint32_t)(1);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      iVar5 = 0;
      if (0 < iVar1) {
        do {
          iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + iVar5 * 4));
          if (-1 < iVar1) {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + iVar5 * 4), (uint32_t)(iVar1 - iVar4));
          }
          iVar5 = iVar5 + 1;
        } while (((int32_t)(iVar5) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)))));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
