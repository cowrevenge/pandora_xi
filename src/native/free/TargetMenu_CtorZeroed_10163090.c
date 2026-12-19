/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_CtorZeroed_10163090.h"
#include "TargetMenu_ZeroWordsAndDwords_10163350.h"

void TargetMenu_CtorZeroed(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TargetMenu_ZeroWordsAndDwords(param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
