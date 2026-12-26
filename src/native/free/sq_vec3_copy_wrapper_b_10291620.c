/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_vec3_copy_wrapper_b_10291620.h"
#include "sq_vec3_copy_10274670.h"

void sq_vec3_copy_wrapper_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sq_vec3_copy(XI_CAST(uint32_t *, (*out_ecx)), XI_CAST(uint32_t *, (*out_eax))), 0u);
      return;
/* COW_LIFTED END */
}
