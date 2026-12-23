/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b63b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b63b0.h"
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#include "sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b5ca0.h"

void game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (sqshQuadMeshLoad_in_file_sqshQuadMesh_a((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        (game_in_file_sqshQuadMesh(iVar1, param_1, param_2, param_3, param_4, param_5, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
