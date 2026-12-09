/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_InitEntriesFromTables_inner_step_10272a00.h"

void StAvatar_InitEntriesFromTables_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        XI_GLOBAL(uint32_t, 0x1099b168u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b168u)) ^ 1);
;
        return;
      }
      XI_GLOBAL(uint32_t, 0x1099b168u) = (uint32_t)(param_1 != 0);
;
      return;
/* COW_LIFTED END */
}
