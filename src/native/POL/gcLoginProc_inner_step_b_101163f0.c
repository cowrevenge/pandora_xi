/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101163f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginProc_inner_step_b_101163f0.h"

void gcLoginProc_inner_step_b(uint32_t *param_1, uint32_t *param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (2584), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (2588), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
