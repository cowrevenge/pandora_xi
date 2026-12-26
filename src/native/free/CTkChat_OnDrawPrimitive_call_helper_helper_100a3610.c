/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

void CTkChat_OnDrawPrimitive_call_helper_helper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(&pnx_callee_eax);
    uVar1 = pnx_callee_eax;
      *out_eax = (uint32_t)(uVar1 & 0x1f); return;
/* COW_LIFTED END */
}
