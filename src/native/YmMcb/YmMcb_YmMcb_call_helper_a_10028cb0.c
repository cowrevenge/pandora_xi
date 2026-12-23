/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_YmMcb_call_helper_a_10028cb0.h"
#include "MemBlock_CallEnabledEntries_10028bf0.h"

void YmMcb_YmMcb_call_helper_a(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MemBlock_CallEnabledEntries((*out_edx), (*out_ecx), in_eax, (pnx_esp - 0x10u)), 0u);
      return;
/* COW_LIFTED END */
}
