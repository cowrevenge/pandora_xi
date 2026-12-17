/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00.h"

void game_in_file_sqshSuQuadMesh_d(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 396u, 272376212u, 78u, in_eax, in_ecx, 0u, in_edx, 0u, &pnx_callee_eax), 0u);
      (game_in_file_sqshSuQuadMesh_d_step_Reset(uVar1, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
