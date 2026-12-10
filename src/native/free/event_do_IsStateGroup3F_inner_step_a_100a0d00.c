/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_do_IsStateGroup3F_inner_step_a_100a0d00.h"

void event_do_IsStateGroup3F_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((int)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1035b6f0u + (param_1 & 0xffff) * 2))); return;
/* COW_LIFTED END */
}
