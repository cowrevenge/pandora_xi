/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_default_key_get_1025e010.h"

void input_action_default_key_get(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1033cfb8u + param_1 * 4))); return;
/* COW_LIFTED END */
}
