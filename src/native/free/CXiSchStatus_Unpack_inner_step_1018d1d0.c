/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Unpack_inner_step_1018d1d0.h"

void CXiSchStatus_Unpack_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    param_4 = param_4 * 0x16c;
      param_2 = param_2 * 0x34;
      xi_st32(XI_PTRP(unsigned char *, param_2 + (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_4 + 0x1c + param_3))));
      xi_st32(XI_PTRP(unsigned char *, param_2 + 4 + (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_4 + 0x20 + param_3))));
      puVar2 = (uint32_t)(param_4 + param_5 * 0x2c + 0x28 + param_3);
    puVar3 = (uint32_t)(uintptr_t)((uint32_t)(param_2 + 8 + (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))));
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
