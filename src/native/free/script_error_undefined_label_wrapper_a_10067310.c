/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_error_undefined_label_wrapper_a_10067310.h"
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_wrapper_a_inner_step_10065d30.h"

void script_error_undefined_label_wrapper_a(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = script_error_undefined_label(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), 0u, 0u, &pnx_callee_esi);
      *out_eax = (script_error_undefined_label_wrapper_a_inner_step((in_esi + 32u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
