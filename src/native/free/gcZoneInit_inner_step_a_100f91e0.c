/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f91e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneInit_inner_step_a_100f91e0.h"

void gcZoneInit_inner_step_a(uint32_t param_1, uint32_t *param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    if (param_1 != (uint32_t)0x0) {
    iVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(iVar2));
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)) + param_3);
        if (uVar1 < (uint32_t)(*(uint32_t *)((char *)(param_2) + 4u))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(iVar2 + 1));
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u)) + param_3));
          return;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1));
      }
      return;
/* COW_LIFTED END */
}
