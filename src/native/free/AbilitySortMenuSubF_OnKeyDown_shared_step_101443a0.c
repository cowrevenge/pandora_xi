/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101443a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"

void AbilitySortMenuSubF_OnKeyDown_shared_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (97), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(1));
      }
      return;
/* COW_LIFTED END */
}
