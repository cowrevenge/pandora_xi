/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_name_get_1025e000.h"

void input_action_name_get(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1038efe0u + 4u * (uint32_t)(param_1)))); return;
/* COW_LIFTED END */
}
