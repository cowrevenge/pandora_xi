/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d72f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_step_gcItemIndex_inner_step_101d72f0.h"

void PriceYnCallBack_step_gcItemIndex_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      piVar2 = (uint32_t)(param_1 + 4);
      do {
        if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == -1) {
          *out_eax = (uint32_t)(param_1 + iVar1 * 0xc); return;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 4u * (uint32_t)(3);
      } while (iVar1 < 7);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
