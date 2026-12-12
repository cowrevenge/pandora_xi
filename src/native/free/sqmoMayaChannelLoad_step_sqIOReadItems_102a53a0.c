/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a53a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_step_sqIOReadItems_102a53a0.h"

void sqmoMayaChannelLoad_step_sqIOReadItems(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x20, 4, 1, param_2);
      iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x24, 4, 1, param_2);
      iVar2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x28, 4, 1, param_2);
      iVar3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x2c, 4, 1, param_2);
      iVar4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)((in_edi + 48u), 1u, 1u, in_esi);
      iVar5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x34, 4, 1, param_2);
      iVar6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x38, 4, 1, param_2);
      iVar7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(param_1 + 0x3c, 4, 1, param_2);
      iVar8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102b3e20u)((in_edi + 64u), in_esi);
      *out_eax = (uint32_t)(iVar8 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7); return;
/* COW_LIFTED END */
}
