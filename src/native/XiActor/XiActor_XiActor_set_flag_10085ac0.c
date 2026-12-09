/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_flag_10085ac0.h"

void XiActor_XiActor_set_flag(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 178u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 178u)) | 0x80);
;
      return;
/* COW_LIFTED END */
}
