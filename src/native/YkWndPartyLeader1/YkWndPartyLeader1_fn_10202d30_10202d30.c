/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"
#include "Yk_SetMode_10202d80.h"

void YkWndPartyLeader1_fn_10202d30(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_6;
*out_ecx = param_5;
*out_edx = param_4;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Yk_SetMode(0u, 0u, param_1, 0, param_2, param_3, param_4, param_5, param_6, in_esi, in_esi, (pnx_esp - 0x20u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
