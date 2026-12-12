/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetMediaType_10263e20.h"

void CMediaSample_SetMediaType(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a640u)(in_eax);
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(0);
;
      }
      if (param_2 == 0) {
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffff7);
;
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a660u)(param_2);
      *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(iVar1);
;
      if (iVar1 == 0) {
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffff7);
;
        *out_eax = (uint32_t)(0x8007000e); return;
      }
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) | 8);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
