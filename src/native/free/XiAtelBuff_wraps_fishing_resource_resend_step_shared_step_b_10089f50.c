/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step_10089f80.h"

void XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_3;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_shared_step((*out_ecx), (*out_eax), out_eax), (*out_eax));
      (XiAtelBuff_fn_1008a080(XI_CAST(struct XiAtelBuff *, in_esi), uVar1, (pnx_esp - 0x8u)), 0u);
      return;
/* COW_LIFTED END */
}
