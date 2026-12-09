/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"

void CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_2 < 0) || (0x5f < param_2)) ||
         (param_1 = param_1 + param_2 * 0xc, xi_ld8(XI_PTR(unsigned char *, param_1) + (416)) == '\0')) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_1 + 0x19c); return;
/* COW_LIFTED END */
}
