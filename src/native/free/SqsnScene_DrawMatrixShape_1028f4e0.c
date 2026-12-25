/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqgxMatrixShape_10283e20.h"

void SqsnScene_DrawMatrixShape(uint32_t *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (sqgxMatrixShape((*out_eax), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uintptr_t)((SqsnScene_DrawPassByKind(0u, xi_ld32(XI_PTR(unsigned char *, param_2) + (24)), param_2, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (24))), param_2, &pnx_callee_ecx, &pnx_callee_edx), 0u));
      return;
/* COW_LIFTED END */
}
