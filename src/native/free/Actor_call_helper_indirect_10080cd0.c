/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_call_helper_indirect_10080cd0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

void Actor_call_helper_indirect(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
      (cmdf_COM_STATUSOFF((uint32_t)(uint16_t)(uVar1 | 0x40)), 0u);
      return;
/* COW_LIFTED END */
}
