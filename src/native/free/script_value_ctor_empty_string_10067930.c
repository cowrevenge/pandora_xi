/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_ctor_empty_string_10067930.h"
#include "script_value_set_string_100679e0.h"

void script_value_ctor_empty_string(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      (script_value_set_string(XI_CAST(unsigned char *, param_1), 0x103d3c84u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
