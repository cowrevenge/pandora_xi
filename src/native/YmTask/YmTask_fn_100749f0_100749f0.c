/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100749f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100749f0_100749f0.h"
#include "YmTask_fn_100750b0_100750b0.h"

void YmTask_fn_100749f0(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    YmTask_fn_100750b0(XI_CAST(struct YmTask *, (*out_ecx)), param_1, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
