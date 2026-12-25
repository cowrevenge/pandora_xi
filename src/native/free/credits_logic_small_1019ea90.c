/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ea90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_logic_small_1019ea90.h"
#include "credits_store_members_indirect_1019e030.h"
#include "operator_delete_10311bf0.h"

void credits_logic_small(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (credits_store_members_indirect(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      if ((*(uint32_t *)((char *)(param_1) + 44u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx));
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0);
;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
