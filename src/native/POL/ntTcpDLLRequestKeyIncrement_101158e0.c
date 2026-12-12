/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101158e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"

void ntTcpDLLRequestKeyIncrement(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      if ((int32_t)(*(uint32_t *)((char *)(param_1) + 324008u)) == 0) {
        uVar2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10116d30u)(iVar1, xi_ld32(XI_PTR(unsigned char *, iVar1) + (312)));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (312), (uint32_t)(uVar2));
        *(uint32_t *)((char *)(param_1) + 324008u) = (uint32_t)(0xc);
;
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
