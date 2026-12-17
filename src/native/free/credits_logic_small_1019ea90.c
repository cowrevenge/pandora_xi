/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ea90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_logic_small_1019ea90.h"
#include "credits_store_members_indirect_1019e030.h"
#include "operator_delete_10311bf0.h"

void credits_logic_small(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (credits_store_members_indirect(XI_CAST(uint32_t *, in_ecx), &pnx_callee_eax), 0u);
      if ((*(uint32_t *)((char *)(param_1) + 44u)) != 0) {
        operator_delete((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u))), in_eax);
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0);
;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
