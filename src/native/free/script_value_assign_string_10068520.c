/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_assign_string_10068520.h"
#include "ScriptMacro_AssignTyped_10068590.h"

void script_value_assign_string(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, (*out_ecx)), in_eax, 3u, in_eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
