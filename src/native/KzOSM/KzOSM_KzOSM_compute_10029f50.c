/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_compute_10029f50.h"

void KzOSM_KzOSM_compute(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0));
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar1));
      return;
/* COW_LIFTED END */
}
