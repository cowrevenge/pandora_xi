/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1fb7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_read_fn_102f1fb7.h"

void D3DX_png_set_read_fn(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(param_3);
;
      if ((int32_t)(*(uint32_t *)((char *)(param_1) + 76u)) != 0) {
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(0);
;
        pnx_gcall(0x102ef252u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(in_esi), 271876552u);
        pnx_gcall(0x102ef252u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(in_esi), 271876496u);
      }
      *(uint32_t *)((char *)(param_1) + 288u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
