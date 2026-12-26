/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_ctor_1020ba40.h"

void YkWndSearchMenuZone_ctor(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = (*out_ecx);
*out_ecx = param_2;
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 20u) = (uint16_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 18u) = (uint16_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 22u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 23u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 24u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
