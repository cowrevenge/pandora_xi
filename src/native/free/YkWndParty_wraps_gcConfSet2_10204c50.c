/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "gcConfSet2_100e46a0.h"

void YkWndParty_wraps_gcConfSet2(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gcConfSet2(11u, in_eax, (pnx_esp - 0xcu), &pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
