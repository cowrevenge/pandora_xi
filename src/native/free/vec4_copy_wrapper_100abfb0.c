/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec4_copy_wrapper_100abfb0.h"
#include "fn_10026e90_10026e90.h"

void vec4_copy_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = fn_10026e90((*out_edx), (*out_ecx), &pnx_callee_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
