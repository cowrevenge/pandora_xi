/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_Step_10017c20.h"

void ErrorReport_Step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint32_t *)((char *)(param_1) + 4u)) == 1) {
    cVar1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10002040u)(param_2, param_3, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u))), param_4));
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)((cVar1 != '\x01') + 2);
;
      }
      return;
/* COW_LIFTED END */
}
