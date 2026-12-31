/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ece0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_EndFlush_1025ece0.h"
#include "CRendererPosPassThru_ResetMediaTime_10267d90.h"

void CBaseRenderer_EndFlush(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (80)) != 0) {
        *out_eax = CRendererPosPassThru_ResetMediaTime(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      }
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 1u, 1u);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
