/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070780_10070780.h"
#include "CMoProcessor_fn_1006d3b0_1006d3b0.h"

void CMoProcessor_fn_10070780(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoProcessor_fn_1006d3b0((*out_ecx), (*out_edx), (*out_eax), arg_0xc, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
      return;
/* COW_LIFTED END */
}
