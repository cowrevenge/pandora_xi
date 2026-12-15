/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_forward_helper_10095650.h"
#include "ZoneSetUp_forward_helper_step_config_flag_get_10095630.h"
#include "ZoneSetUp_wraps_send_0x118_unity_toggle_10095610.h"

void ZoneSetUp_forward_helper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ZoneSetUp_wraps_send_0x118_unity_toggle(XI_CAST(unsigned char *, in_ecx), in_edx, 0u), 0u);
    pnx_tail_10095630_10095650((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, in_ecx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
