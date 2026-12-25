/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqgxShapeBegin_102b3840.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"

void game_do_sqgxShapeBegin(uint32_t param_1, uint32_t param_2, uint32_t esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0));
      if ((XI_GLOBAL(uint32_t, 0x103bfd7cu)) != '\0') {
        iVar2 = 0;
        do {
          xi_st32(XI_PTR(unsigned char *, 0x109aebe0u + 4u * (uint32_t)(iVar2)), (uint32_t)(iVar2));
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x31);
        XI_GLOBAL(uint32_t, 0x103bfd7cu) = (uint32_t)('\0');
;
      }
      *out_eax = (game_in_file_sqshDraw_shared_step_a(param_2 + 4u * (uint32_t)(2), uVar1), 0u);
      *out_eax = (game_in_file_sqshDraw_a_shared_step_b(param_2 + 4u * (uint32_t)(0x128), 0), 0u);
      *out_eax = (game_in_file_sqshDraw_a_shared_step_c(param_2 + 4u * (uint32_t)(0x95)), 0u);
      *out_eax = (sqgxShapeBegin(0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      uVar3 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), 0u);
      if ((uVar3 & 0x20000) != 0) {
        *out_eax = (sqshSuQuadMeshCalcFaceNormals(XI_CAST(unsigned char *, (*out_ecx)), param_2, (pnx_esp - 0x8u), param_2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (sqgxContext_BatchIndices(0u, 0u, (*out_ecx), (*out_edx), xi_ld32(XI_PTR(unsigned char *, param_2) + (4)), xi_ld32(XI_PTR(unsigned char *, param_2) + (0)), 0x109aebe0u, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))), 0x109aebe0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      game_in_file_sqshDraw_shared_step((*out_eax), 0u, 0u, 0u, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx);
    return;
      return;
/* COW_LIFTED END */
}
