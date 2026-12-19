/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshDispList_Init_102a2040.h"
#include "SqBounds_Reset_1028d9c0.h"

void SqshDispList_Init(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0xa000b);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0x102a2090u);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0x102a20a0u);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0x102a20f0u);
;
      *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0x102b3340u);
;
      (SqBounds_Reset(XI_CAST(uint32_t *, in_eax)), 0u);
      *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
