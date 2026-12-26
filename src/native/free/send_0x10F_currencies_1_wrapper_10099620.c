/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x10F_currencies_1_wrapper_10099620.h"
#include "send_0x10F_currencies_1_100fd520.h"

void send_0x10F_currencies_1_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10487ea8u) = (uint32_t)(param_1);
;
      (send_0x10F_currencies_1(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
      return;
/* COW_LIFTED END */
}
