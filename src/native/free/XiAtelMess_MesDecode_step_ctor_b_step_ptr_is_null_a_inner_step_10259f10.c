/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step_10259f10.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        while( 1 ) {
          param_1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
          if (param_1 == 0) break;
          if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 5)) {
            *out_eax = (uint32_t)(param_1); return;
          }
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
