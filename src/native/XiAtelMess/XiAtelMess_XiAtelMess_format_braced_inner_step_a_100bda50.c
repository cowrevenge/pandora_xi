/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bda50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_a_100bda50.h"
#include "XiAtelMess_format_braced_inner_step_a_inner_step_1022ec10.h"

void XiAtelMess_XiAtelMess_format_braced_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XiAtelMess_format_braced_inner_step_a_inner_step((*out_ecx), in_eax, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
