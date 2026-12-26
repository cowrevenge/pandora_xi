/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ba70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_ReleaseIndoor_1018ba70.h"
#include "KO_fn_10178ac0_10178ac0.h"

void XiZone_ReleaseIndoor(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KO_fn_10178ac0(XI_CAST(struct KO *, (*out_ecx)), 1u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
