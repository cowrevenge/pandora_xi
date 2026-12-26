/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_compute_indirect_f_10155d70.h"

void TargetMenu_compute_indirect_f(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (24))); return;
/* COW_LIFTED END */
}
