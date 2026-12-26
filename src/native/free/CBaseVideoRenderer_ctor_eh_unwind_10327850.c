/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ctor_eh_unwind_10327850.h"
#include "CBaseRenderer_dtor_1025e3a0.h"

void CBaseVideoRenderer_ctor_eh_unwind(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CBaseRenderer_dtor(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
