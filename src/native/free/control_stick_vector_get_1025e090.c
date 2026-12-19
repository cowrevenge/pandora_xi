/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "control_stick_vector_get_1025e090.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void control_stick_vector_get(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 275227272u), in_eax, param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
