/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101083b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_read_members_indirect_101083b0.h"

void debug_read_members_indirect(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (-8))) + (10)) - 0x14); return;
/* COW_LIFTED END */
}
