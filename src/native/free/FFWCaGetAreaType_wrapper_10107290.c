/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaGetAreaType_wrapper_10107290.h"
#include "FFWCaGetAreaType_10107210.h"

void FFWCaGetAreaType_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FFWCaGetAreaType((*out_ecx), 15u, (*out_eax), 271994032u, out_eax), (*out_eax));
      return;
/* COW_LIFTED END */
}
