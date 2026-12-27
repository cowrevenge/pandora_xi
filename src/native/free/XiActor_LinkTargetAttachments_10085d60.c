/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_LinkTargetAttachments_10085d60.h"

void XiActor_LinkTargetAttachments(uint32_t *param_1, uint32_t *param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_2) + 48u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 108u)));
;
      *(uint32_t *)((char *)(param_1) + 108u) = (uint32_t)(uintptr_t)(param_2);
;
      return;
/* COW_LIFTED END */
}
