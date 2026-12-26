/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f97f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeChocoboRace_inner_step_b_100f97f0.h"

void XiEvent_CodeChocoboRace_inner_step_b(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_1 == 0) && (param_1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)), (XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0)) ||
         (xi_ld32(XI_PTR(unsigned char *, param_1) + (245224)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_1 + 0x3bdf4); return;
/* COW_LIFTED END */
}
