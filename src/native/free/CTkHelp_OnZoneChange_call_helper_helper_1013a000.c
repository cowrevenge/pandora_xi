/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a000 */
#define XI_TYPED
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"

uint32_t CTkHelp_OnZoneChange_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1013a000_2 *in0_ecx = ((struct o_1013a000_2 *)(*out_ecx));
    struct o_1013a000_2 *self = in0_ecx;
    uint32_t eax;
    uint32_t t1;
    (XI_AT(-8) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)self, 0u, out_ecx, out_edx));
    t1 = 0u;
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnZoneChange_call_helper_helper(a0, a1, a2, a3) (XI_SP(a1) CTkHelp_OnZoneChange_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
