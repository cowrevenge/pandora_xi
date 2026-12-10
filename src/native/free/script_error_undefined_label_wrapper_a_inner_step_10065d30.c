/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_error_undefined_label_wrapper_a_inner_step_10065d30.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void script_error_undefined_label_wrapper_a_inner_step(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (script_error_undefined_label_shared_step(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
