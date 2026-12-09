/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDataMcb_SysInit_10028740.h"

void YmDataMcb_SysInit(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(param_1);
;
      *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(((param_2 & 0xfffffff0) - 0x10) + param_1);
;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)(0));
    iVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_4) + 0u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (8), (uint32_t)(iVar2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)((*(uint32_t *)((char *)(param_4) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (24)) & 0xfffffffc));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(0));
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_4) + 0u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)((*(uint32_t *)((char *)(param_3) + 0u))));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (8), (uint32_t)(0));
    iVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(iVar2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (24)) & 0xfffffffc));
      return;
/* COW_LIFTED END */
}
