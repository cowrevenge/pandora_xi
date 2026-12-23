/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_EvalCubicSegment_wrapper_b_10063aa0.h"
#include "CMoSpline_EvalCubicSegment_10063890.h"

void CMoSpline_EvalCubicSegment_wrapper_b(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CMoSpline_EvalCubicSegment(XI_CAST(unsigned char *, param_1), (*out_edx), in_eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
