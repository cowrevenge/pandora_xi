/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e31c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "search_send_request_common_100e31c0.h"
#include "search_send_request_common_inner_step_10106f40.h"

void search_send_request_common(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == (uint32_t)0x0) {
        param_2 = 0x103d3c84u;
      }
      (search_send_request_common_inner_step(0u, 0u, param_1, param_2, param_3, param_4, param_5, param_6, 0, 0x100e3070u, 0x100e3130u, in_esi, (pnx_esp - 0x28u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
