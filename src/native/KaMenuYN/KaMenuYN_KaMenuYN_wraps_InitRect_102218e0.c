/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102218e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_KaMenuYN_wraps_InitRect_102218e0.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

void KaMenuYN_KaMenuYN_wraps_InitRect(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KaMenuMagicSel_fn_10221900(270673040u, (*out_edx), 0u, (*out_eax), 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
