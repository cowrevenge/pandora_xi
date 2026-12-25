/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_102b7bb0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_102b9520.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_102b7c10.h"

void sqshSuQuadMeshSubdivide(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_3 == 1) {
        *out_eax = (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a(0u, 0u, param_1, param_2, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return;
      }
      if (param_3 == 2) {
        *out_eax = (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints(0u, 0u, param_1, param_2, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_sf, in_zf, in_ebp, in_ebx, in_edi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return;
      }
      *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(272376936u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
