/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dba60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_logic_small_b_100dba60.h"

void NT_logic_small_b(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 160u) = (uint32_t)(param_2);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
