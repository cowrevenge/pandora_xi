/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_Open_10056a50.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

void YmScheduler_Open(uint32_t *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint32_t *)((char *)(param_1) + 112u)) < 0x10000) {
        *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)) + 0x50 + param_1);
;
        *(uint32_t *)((char *)(param_1) + 116u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 116u)) + param_1 + 0x50);
;
        *(uint32_t *)((char *)(param_1) + 120u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 120u)) + param_1 + 0x50);
;
        (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, in_esi)), 0u);
        cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10056e80u)();
        if (cVar1 != '\0') {
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10056b80u)(0u, 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
