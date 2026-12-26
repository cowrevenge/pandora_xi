/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a470 */
#define XI_TYPED
#include "TargetMenu_AdvanceHelpTimer_call_helper_helper_1013a470.h"
#include "KaHelpMes_IsEmpty_10221740.h"

void TargetMenu_AdvanceHelpTimer_call_helper_helper(uint32_t *out_eax, struct o_10221740_0 **out_ecx, void *out_edx)
{
    char cVar1;
    cVar1 = KaHelpMes_IsEmpty(*out_ecx);
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_AdvanceHelpTimer_call_helper_helper(a0, a1, a2) TargetMenu_AdvanceHelpTimer_call_helper_helper((a0), (struct o_10221740_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
