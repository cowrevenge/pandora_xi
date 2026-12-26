/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_dtor_eh_unwind_0_10327580.h"
#include "CBaseFilter_dtor_102612f0.h"

void CBaseRenderer_dtor_eh_unwind_0(uint32_t in_eax, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CBaseFilter_dtor(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, in_fs_base, in_esi, pnx_esp, &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
