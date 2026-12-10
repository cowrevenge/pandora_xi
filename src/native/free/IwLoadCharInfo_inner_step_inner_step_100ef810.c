/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwLoadCharInfo_inner_step_inner_step_100ef810.h"

void IwLoadCharInfo_inner_step_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1382e + param_1 * 0x8c)) & 1); return;
/* COW_LIFTED END */
}
