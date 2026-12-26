/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"

void CTsZoneMap_SetLayerOrder(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = 0u;
*out_edx = 4u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 234668u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 234664u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 234672u) = (uint32_t)(1);
;
      *(uint32_t *)((char *)(param_1) + 234676u) = (uint32_t)(2);
;
      *(uint32_t *)((char *)(param_1) + 234680u) = (uint32_t)(3);
;
      *(uint32_t *)((char *)(param_1) + 234684u) = (uint32_t)(4);
;
      if ((*(uint32_t *)((char *)(param_1) + 234660u)) != 0) {
        *(uint32_t *)((char *)(param_1) + 234664u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 234668u) = (uint32_t)(1);
;
        *(uint32_t *)((char *)(param_1) + 234672u) = (uint32_t)(2);
;
        *(uint32_t *)((char *)(param_1) + 234676u) = (uint32_t)(3);
;
        *(uint32_t *)((char *)(param_1) + 234680u) = (uint32_t)(4);
;
        *(uint32_t *)((char *)(param_1) + 234684u) = (uint32_t)(5);
;
      }
      return;
/* COW_LIFTED END */
}
