/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step(in_ecx, in_eax, &pnx_callee_eax), 0u);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1008a080u)(uVar1);
      return;
/* COW_LIFTED END */
}
