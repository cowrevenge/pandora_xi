/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_c_str_wrapper_10258bb0.h"
#include "XiString_c_str_1018d470.h"

void XiString_c_str_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        (XiString_c_str(XI_CAST(uint32_t *, (param_1 + 4u)), &pnx_callee_eax), 0u);
        return;
      }
      (XiString_c_str(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
