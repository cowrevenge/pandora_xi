/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ListInsertBefore_10110040.h"

void NetCellFont_ListInsertBefore(uint32_t param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(uintptr_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar1));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (8), (uint32_t)(param_1));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (4), (uint32_t)(param_1));
      }
      return;
/* COW_LIFTED END */
}
