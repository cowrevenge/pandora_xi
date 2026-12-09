/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnUpdatePrimitive_10191c40.h"

void FsCSKSelect_OnUpdatePrimitive(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, iVar1) + (86), (uint16_t)(3));
      return;
/* COW_LIFTED END */
}
