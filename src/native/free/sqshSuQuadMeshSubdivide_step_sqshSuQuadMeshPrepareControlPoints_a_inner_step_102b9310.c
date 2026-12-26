/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b9310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step_102b9310.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 36u)));
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 40u)));
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u)));
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 48u)));
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u)));
;
      uVar1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
      if ((uVar1 & 0x20000) == 0) {
        *(uint32_t *)((char *)(param_1) + 596u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 620u)));
;
        *(uint32_t *)((char *)(param_1) + 600u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 624u)));
;
        *(uint32_t *)((char *)(param_1) + 604u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 628u)));
;
        *(uint32_t *)((char *)(param_1) + 608u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 632u)));
;
        *(uint32_t *)((char *)(param_1) + 612u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 636u)));
;
        *(uint32_t *)((char *)(param_1) + 616u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 640u)));
;
      }
      uVar1 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
      if ((uVar1 & 4) != 0) {
        *(uint32_t *)((char *)(param_1) + 1184u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1200u)));
;
        *(uint32_t *)((char *)(param_1) + 1188u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1204u)));
;
        *(uint32_t *)((char *)(param_1) + 1192u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1208u)));
;
        *(uint32_t *)((char *)(param_1) + 1196u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 1212u)));
;
      }
      return;
/* COW_LIFTED END */
}
