/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011f2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawWithDefaultBlend_1011f2d0.h"
#include "Cell_DrawQuadBlended_1011f300.h"

void Cell_DrawWithDefaultBlend(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Cell_DrawQuadBlended(XI_CAST(unsigned char *, param_1), param_1 + 0x50, xi_ld8(XI_PTR(unsigned char *, param_1) + (45)), xi_ld8(XI_PTR(unsigned char *, param_1) + (46)), xi_ld8(XI_PTR(unsigned char *, param_1) + (47)), xi_ld8(XI_PTR(unsigned char *, param_1) + (48)), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
