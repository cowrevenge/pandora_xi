/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306603.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_merged_1v_upsample_10306603.h"

void D3DX_merged_1v_upsample(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t param_5, uint32_t *param_6, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_ecx)) + (12))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_5 + (*(uint32_t *)((char *)(param_6) + 0u)) * 4)));
      *(uint32_t *)((char *)(param_6) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_6) + 0u)) + 1);
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)) + 1);
;
      return;
/* COW_LIFTED END */
}
