/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018feb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1018feb0_1018feb0.h"
#include "fn_10314a10_10314a10.h"

void fn_1018feb0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 == 0) || (param_2 == 0)) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_3 < 0) {
        *out_eax = (uint32_t)(2); return;
      }
      fn_10314a10(0u, 0u, param_1, param_2, param_3, (*out_eax), (*out_ecx), in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
