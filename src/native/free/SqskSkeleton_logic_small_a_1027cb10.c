/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_logic_small_a_1027cb10.h"

void SqskSkeleton_logic_small_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)));
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027cb40u)(in_esi, in_ecx, in_eax);
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
