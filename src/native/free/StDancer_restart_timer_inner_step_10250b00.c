/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_restart_timer_inner_step_10250b00.h"

void StDancer_restart_timer_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) & 1) != 0) && (-1 < param_2)) && (param_2 < 5)) {
        xi_st32(XI_PTR(unsigned char *, param_1 + param_2 * 4 + 0x28), (uint32_t)(param_3));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
