/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_SetEmapAlphaMode_1006b480.h"
#include "CameraCache_CacheViewProjection_100441c0.h"

void YmTask_SetEmapAlphaMode(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 52u)) == 0) {
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 52u)) + 1);
;
        uVar1 = 0;
      }
      else {
    uVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 52u)) - 1);
        if (uVar1 == 0) {
          ((uint32_t (*)(void))(uintptr_t)0x10069ee0u)();
          (CameraCache_CacheViewProjection(in_ecx, 0u, 0u, 0u), 0u);
          uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1006a180u)(0u, 0u, 0u, 0u);
          *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
        }
      }
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
