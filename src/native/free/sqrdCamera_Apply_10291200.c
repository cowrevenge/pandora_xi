/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdCamera_Apply_10291200.h"
#include "SqgxContext_SetPerspective_10283c30.h"

void sqrdCamera_Apply(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (SqgxContext_SetPerspective((*out_eax), (*out_eax), (*out_edx), (*out_ecx), pnx_callee_st, &pnx_callee_top, 0u), 0u);
      return;
/* COW_LIFTED END */
}
