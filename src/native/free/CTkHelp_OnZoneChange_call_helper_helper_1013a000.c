/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a000 */
#define XI_TYPED
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"

/* not converted yet: AtelIdle_wraps_ResetHelpAndTitle_thunk */
#ifdef XI_JUDGE32
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(a0, a1, a3, a4) (AtelIdle_wraps_ResetHelpAndTitle_thunk)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void AtelIdle_wraps_ResetHelpAndTitle_thunk(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CTkHelp_OnZoneChange_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    (AtelIdle_wraps_ResetHelpAndTitle_thunk((uint32_t)(*out_ecx), 0u, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnZoneChange_call_helper_helper(a0, a1, a2, a3) CTkHelp_OnZoneChange_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
