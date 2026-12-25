/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_g_10001e10.h"
#include "operator_delete_10311bf0.h"

void main_inner_step_g(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x103d3c88u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x103d3c88u)) != 0) {
        operator_delete((*out_eax), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x103d3c88u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
