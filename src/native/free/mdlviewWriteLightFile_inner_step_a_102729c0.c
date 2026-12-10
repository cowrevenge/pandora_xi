/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102729c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlviewWriteLightFile_inner_step_a_102729c0.h"

void mdlviewWriteLightFile_inner_step_a(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099c604u + param_1 * 0x180)) != 0); return;
/* COW_LIFTED END */
}
