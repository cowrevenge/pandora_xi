/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101164d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLSetPasswd_101164d0.h"

void ntTcpDLLSetPasswd(uint32_t *param_1, uint32_t *param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)((*(uint32_t *)((char *)(param_2) + 8u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)((*(uint32_t *)((char *)(param_2) + 12u))));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
