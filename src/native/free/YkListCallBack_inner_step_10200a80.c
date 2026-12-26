/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkListCallBack_inner_step_10200a80.h"
#include "YkListCallBack_inner_step_shared_step_10200aa0.h"

void YkListCallBack_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    YkListCallBack_inner_step_shared_step((*out_eax), &pnx_callee_eax);
    iVar1 = (int)pnx_callee_eax;
      *out_eax = (uint32_t)(0x10385180u + iVar1 * 8); return;
/* COW_LIFTED END */
}
