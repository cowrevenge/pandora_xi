/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1fb7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_read_fn_102f1fb7.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_set_read_fn(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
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
        (D3DX_png_warning(0u, 0u, in_esi, 271876552u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
        (D3DX_png_warning(0u, 0u, in_esi, 271876496u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      }
      *(uint32_t *)((char *)(param_1) + 288u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
