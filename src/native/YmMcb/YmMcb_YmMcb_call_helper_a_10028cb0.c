/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028cb0 */
#define XI_TYPED
#include "YmMcb_YmMcb_call_helper_a_10028cb0.h"
#include "MemBlock_CallEnabledEntries_10028bf0.h"

void YmMcb_YmMcb_call_helper_a(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-16) MemBlock_CallEnabledEntries((*out_edx), ((struct o_10028bf0_1 *)(*out_ecx)), in_eax)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_call_helper_a(a0, a1, a2, a3, a4) (XI_SP(a2) YmMcb_YmMcb_call_helper_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
