/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b78f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_in_file_sqshSuQuadMesh_d_102b78f0.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

void game_do_game_in_file_sqshSuQuadMesh_d(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (game_in_file_sqshSuQuadMesh_d(0u, 0u, 0u, &pnx_callee_eax), 0u);
      (game_in_file_sqshSuQuadMesh_c(XI_CAST(uint32_t *, uVar1), xi_ld32(XI_PTR(unsigned char *, param_1) + (68)), 0u, 0u, 0u), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102b7580u)(uVar1, param_1);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
