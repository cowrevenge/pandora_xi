/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102981d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxTextureStencilClear_10282030.h"

void SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqgxTextureStencilClear(in_eax, param_1, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (sqgxContext_SelectShaderMode(0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
