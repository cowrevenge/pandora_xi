/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_deleting_dtor_adjustor_1c_101a8b10.h"
#include "FsMacroEditOne_deleting_dtor_101a4760.h"

uint32_t FsMacroEditOne_deleting_dtor_adjustor_1c(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    return (uint32_t)((FsMacroEditOne_deleting_dtor((*out_ecx), (*out_edx), 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax));
      return 0u;
/* COW_LIFTED END */
}
