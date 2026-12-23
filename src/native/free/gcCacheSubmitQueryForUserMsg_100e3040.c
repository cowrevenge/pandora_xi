/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"
#include "gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0.h"

void gcCacheSubmitQueryForUserMsg(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gcCacheSubmitQueryForUserMsg_inner_step(0u, param_1, param_2, param_3, param_4, in_df, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
