/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_dtor_10263a00.h"

void CMediaSample_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103407a0u);
;
      if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a640u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60u))));
      }
      return;
/* COW_LIFTED END */
}
