/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_init_list_header_10226e10.h"

void KaMenuMount_init_list_header(uint32_t *param_1, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = 0x10667044u;
*out_edx = (uint32_t)(0x10667044u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) | 0xff000000);
;
      return;
/* COW_LIFTED END */
}
