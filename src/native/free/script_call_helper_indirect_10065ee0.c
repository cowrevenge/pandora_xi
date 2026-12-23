/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_call_helper_indirect_10065ee0.h"
#include "script_value_ctor_empty_string_10067930.h"

void script_call_helper_indirect(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (script_value_ctor_empty_string(param_1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
