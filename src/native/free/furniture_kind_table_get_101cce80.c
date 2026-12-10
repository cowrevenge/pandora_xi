/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cce80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "furniture_kind_table_get_101cce80.h"

void furniture_kind_table_get(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10337decu + 4u * (uint32_t)(param_1)))); return;
/* COW_LIFTED END */
}
