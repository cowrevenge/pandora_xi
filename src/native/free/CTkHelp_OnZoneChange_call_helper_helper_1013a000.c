/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a000 */
#define XI_TYPED
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"

/* not converted yet: AtelIdle_wraps_ResetHelpAndTitle_thunk */
#ifdef XI_JUDGE32
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#ifdef XI_STACK
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(sp, a0, a1, a3, a4) (AtelIdle_wraps_ResetHelpAndTitle_thunk)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(sp, a0, a1, a3, a4) (AtelIdle_wraps_ResetHelpAndTitle_thunk)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void AtelIdle_wraps_ResetHelpAndTitle_thunk(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(sp, ...) (AtelIdle_wraps_ResetHelpAndTitle_thunk)(__VA_ARGS__)
#endif
void CTkHelp_OnZoneChange_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10139f90_3 *in0_ecx = ((struct o_10139f90_3 *)(*out_ecx));
    struct o_10139f90_3 *self = in0_ecx;
    AtelIdle_wraps_ResetHelpAndTitle_thunk(-8, (uintptr_t)self, 0u, out_ecx, out_edx);
    return;
}

#undef AtelIdle_wraps_ResetHelpAndTitle_thunk

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnZoneChange_call_helper_helper(a0, a1, a2, a3) (XI_SP(a1) CTkHelp_OnZoneChange_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
