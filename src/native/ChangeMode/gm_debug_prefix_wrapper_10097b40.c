/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "gm_debug_prefix_10097b50.h"

void gm_debug_prefix_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (gm_debug_prefix(&pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(iVar1 != 0); return;
/* COW_LIFTED END */
}
