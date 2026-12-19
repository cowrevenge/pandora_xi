/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x115_currencies_2_wrapper_10099630.h"
#include "send_0x115_currencies_2_100fd550.h"

void send_0x115_currencies_2_wrapper(uint32_t param_1, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10487eacu) = (uint32_t)(param_1);
;
    pnx_tail_100fd550_10099630((uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
