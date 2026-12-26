/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101814c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_Open_set_global_helper_b_101814c0.h"

void XiZone_Open_set_global_helper_b(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10377324u) = (uint32_t)(param_1);
;
      return;
/* COW_LIFTED END */
}
