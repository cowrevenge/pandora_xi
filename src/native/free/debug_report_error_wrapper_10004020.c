/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_report_error_wrapper_10004020.h"
#include "debug_report_error_100037d0.h"

void debug_report_error_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10455af8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10455af8u)) != 0) {
        (debug_report_error(XI_CAST(unsigned char *, ((*out_eax) + 4u)), param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_5, &pnx_callee_ecx, out_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
