/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b72f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_in_file_sqshSuQuadMesh_d_a_102b72f0.h"
#include "game_do_Create_102b7270.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

void game_do_game_in_file_sqshSuQuadMesh_d_a(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (game_in_file_sqshSuQuadMesh_d((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        *out_eax = (game_do_Create(XI_CAST(unsigned char *, (*out_ecx)), iVar1, param_1, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (game_in_file_sqshSuQuadMesh_c(XI_CAST(uint32_t *, iVar1), param_2, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
