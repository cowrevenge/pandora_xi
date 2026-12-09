/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_touch_globals_indirect_b_1000d6c0.h"

void cpu_touch_globals_indirect_b(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (16))); return;
/* COW_LIFTED END */
}
