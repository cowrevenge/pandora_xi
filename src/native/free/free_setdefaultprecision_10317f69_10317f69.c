/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317f69.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_setdefaultprecision_10317f69_10317f69.h"
#include "free_controlfp_10311cef_10311cef.h"

void free_setdefaultprecision_10317f69(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (free_controlfp_10311cef(65536u, 196608u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u);
      return;
/* COW_LIFTED END */
}
