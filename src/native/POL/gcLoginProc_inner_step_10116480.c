/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginProc_inner_step_10116480.h"

void gcLoginProc_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (6700), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (6704), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (6696), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (6696)) + 1));
      return;
/* COW_LIFTED END */
}
