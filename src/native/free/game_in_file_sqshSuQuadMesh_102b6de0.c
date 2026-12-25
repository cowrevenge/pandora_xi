/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_102b6de0.h"
#include "game_in_file_sqshSuQuadMesh_b_102b6d90.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqshSuQuadMesh(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (game_in_file_sqshSuQuadMesh_b(XI_CAST(uint32_t *, (*out_eax)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), 0x103c2193u + 1, 0xb3, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
