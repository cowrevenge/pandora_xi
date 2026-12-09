/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ae10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step_1006ae10.h"

void CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8))));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))));
      }
      return;
/* COW_LIFTED END */
}
