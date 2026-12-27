/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a000 */
#define XI_TYPED
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"

void CTkHelp_OnZoneChange_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)((struct o_10064010_8 *)(*out_ecx)), 0u, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnZoneChange_call_helper_helper(a0, a1, a2, a3) (XI_SP(a1) CTkHelp_OnZoneChange_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
