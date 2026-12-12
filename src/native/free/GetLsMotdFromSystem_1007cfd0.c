/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLsMotdFromSystem_1007cfd0.h"

void GetLsMotdFromSystem(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007cd60u)(param_1, param_2, param_3, 1);
      if ((iVar1 < 1) && (iVar1 != 0)) {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
