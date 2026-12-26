/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cce00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_101cce00_101cce00.h"

void XiSkeletonActor_fn_101cce00(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0x809f;
      if ((int32_t)param_1 < 0x100) {
        *out_eax = (uint32_t)(param_1 + 0x809f); return;
      }
      if ((int32_t)param_1 < 0x200) {
        *out_eax = (uint32_t)(param_1 + 0xc7ef); return;
      }
      if ((int32_t)param_1 < 0xe00) {
        *out_eax = (uint32_t)(0); return;
      }
      if (((int32_t)param_1 < 0xf00) || ((int32_t)param_1 < 0x1000)) {
        iVar1 = param_1 + 0xe75b;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
