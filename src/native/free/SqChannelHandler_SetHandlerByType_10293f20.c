/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqChannelHandler_SetHandlerByType_10293f20.h"

void SqChannelHandler_SetHandlerByType(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 2:
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x102934e0u);
;
        return;
      default:
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x102934d0u);
;
        return;
      case 4:
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x10293560u);
;
        return;
      case 8:
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x102935b0u);
;
        return;
      case 0x10:
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x102935e0u);
;
        return;
      }
/* COW_LIFTED END */
}
