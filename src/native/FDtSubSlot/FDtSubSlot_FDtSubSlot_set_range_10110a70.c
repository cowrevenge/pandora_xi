/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_FDtSubSlot_set_range(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((param_2 != 0) && (param_3 != 0)) {
        if (xi_ld32(XI_PTR(unsigned char *, param_2) + (4)) == xi_ld32(XI_PTR(unsigned char *, param_3) + (20))) {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, param_3) + (8));
          *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(param_2);
;
          *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(uVar1);
;
          *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
          return;
        }
      }
      *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
