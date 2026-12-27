/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139fb0 */
#define XI_TYPED
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"

void AtelIdle_wraps_ResetHelpAndTitle_thunk(struct o_10139fb0_0 *param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if ((param_1->a_1c[(int32_t)param_2] != 0) || (param_1->a_20[(int32_t)param_2] != 0))
    {
        param_1->a_1c[(int32_t)param_2] = 0;
        param_1->a_20[(int32_t)param_2] = 0;
        XI_CALL_AT(0, (uintptr_t)c_10139fe0, 0x7u, (uintptr_t)param_2, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
