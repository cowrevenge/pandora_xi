/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemTrackAdd_10289ad0.h"
#include "SqopTrack_Reset_10289b60.h"

void sqopSystemTrackAdd(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) < (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))) {
        (SqopTrack_Reset((uint32_t *)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) * 0x10 + (int32_t)(*(uint32_t *)((char *)(param_1) + 36u)))), 0u);
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)));
        *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(iVar1 + 1);
;
        *out_eax = (uint32_t)(iVar1); return;
      }
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272340460u, in_ecx);
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
