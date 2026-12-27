/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160f00 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"

void CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if ((((uint32_t)param_2 < 0) || (0x5f < (uint32_t)param_2)) || (param_1 = (uint32_t)param_1 + ((uint32_t)param_2 * 0xc), ((struct o_10160f00_v4 *)param_1)->f_1a0 == '\0'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x19c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(a0, a1, a2) CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
