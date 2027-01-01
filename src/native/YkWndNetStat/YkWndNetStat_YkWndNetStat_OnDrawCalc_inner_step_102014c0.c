/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102014c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step_102014c0.h"

void YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 == -1) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u)) + 1);
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(iVar1);
;
        if (1 < iVar1) {
          *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
          *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
          return;
        }
      }
      else {
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      }
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
