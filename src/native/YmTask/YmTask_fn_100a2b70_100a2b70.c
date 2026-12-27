/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100a2b70_100a2b70.h"

void YmTask_fn_100a2b70(uint32_t *param_1, uint32_t *param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (0xec < param_3) {
        param_3 = 0xec;
      }
      *(uint8_t *)((char *)(param_2) + 0u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 88u)));
;
      *(uint8_t *)((char *)(param_2) + 1u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 90u)));
;
      *(uint8_t *)((char *)(param_2) + 2u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 91u)));
;
      if (((*(uint8_t *)((char *)(param_1) + 88u)) == 0) || (2 < (*(uint8_t *)((char *)(param_1) + 88u)))) {
        *(uint8_t *)((char *)(param_2) + 3u) = (uint8_t)(1);
;
      }
      else {
        *(uint8_t *)((char *)(param_2) + 3u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 64u)));
;
      }
      *(uint32_t *)((char *)(param_2) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_2) + 12u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_2) + 16u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 92u)));
;
      *(uint32_t *)((char *)(param_2) + 20u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 96u)));
;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 108u)));
      *(uint32_t *)((char *)(param_2) + 28u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_2) + 24u) = (uint32_t)(uVar1);
;
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
