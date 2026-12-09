/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step_10089f40.h"

void XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10487ee4u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee4u))) + (4))); return;
/* COW_LIFTED END */
}
