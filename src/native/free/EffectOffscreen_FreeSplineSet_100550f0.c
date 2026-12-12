/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100550f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EffectOffscreen_FreeSplineSet_100550f0.h"

void EffectOffscreen_FreeSplineSet(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u)));
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      if (iVar1 != 0) {
        ((uint32_t (*)(void))(uintptr_t)0x100634a0u)();
        ((uint32_t (*)(void))(uintptr_t)0x100634a0u)();
        ((uint32_t (*)(void))(uintptr_t)0x100634a0u)();
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(in_esi);
        *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
