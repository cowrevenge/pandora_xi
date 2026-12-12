/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f16f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_FRIEND_AddNormal_100f16f0.h"

void POL_FRIEND_AddNormal(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f1410u)(1u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031004fu)(param_1, param_2, param_3, param_4, param_5, param_6);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
