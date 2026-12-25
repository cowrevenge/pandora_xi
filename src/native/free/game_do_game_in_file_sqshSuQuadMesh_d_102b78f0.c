/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b78f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_in_file_sqshSuQuadMesh_d_102b78f0.h"
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#include "game_in_file_sqshSuQuadMesh_c_102b72c0.h"
#include "game_in_file_sqshSuQuadMesh_d_102b6cd0.h"

void game_do_game_in_file_sqshSuQuadMesh_d(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (game_in_file_sqshSuQuadMesh_d((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (game_in_file_sqshSuQuadMesh_c(XI_CAST(uint32_t *, uVar1), xi_ld32(XI_PTR(unsigned char *, param_1) + (68)), (*out_eax), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (game_in_file_sqshSuQuadMesh_a(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), uVar1, param_1, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), uVar1, param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
