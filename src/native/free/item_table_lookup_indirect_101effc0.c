/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101effc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_table_lookup_indirect_101effc0.h"

void item_table_lookup_indirect(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 * 4) + (272113836))); return;
/* COW_LIFTED END */
}
