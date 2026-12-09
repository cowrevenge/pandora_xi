/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_GetData_10200650.h"

void YkWndMessageList_GetData(uint32_t *param_1, uint32_t *param_2, uint32_t *param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((int32_t)(*(uint32_t *)((char *)(param_1) + 104u)) == 0) || ((int32_t)(*(uint32_t *)((char *)(param_1) + 108u)) == 0)) ||
         ((int32_t)(*(uint32_t *)((char *)(param_1) + 80u)) <= (int32_t)(*(uint32_t *)((char *)(param_1) + 84u)))) {
        *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(0);
;
        return;
      }
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 104u)) + (int32_t)(*(uint32_t *)((char *)(param_1) + 84u)) * 0x54);
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 84u)) * 0x50 + (int32_t)(*(uint32_t *)((char *)(param_1) + 108u)));
;
      return;
/* COW_LIFTED END */
}
