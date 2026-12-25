/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b38d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDrawObject_102b38d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshSuQuadMeshSubdivide_102b7bb0.h"

void sqshDrawObject(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(272367084u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        return;
      }
      if ((param_2 < 0) || ((1 < param_2 && (param_2 != 4)))) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(272367056u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        return;
      }
      *out_eax = (sqshSuQuadMeshSubdivide(param_1, param_2, 1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
