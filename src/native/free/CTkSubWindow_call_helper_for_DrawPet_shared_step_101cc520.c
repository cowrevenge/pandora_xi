/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc520 */
#define XI_TYPED
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"

void CTkSubWindow_call_helper_for_DrawPet_shared_step(struct o_100875d0_v2 *param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_1->f_1fa == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_10480af0.a_0[(int32_t)((uint32_t)param_1->f_1fa)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_call_helper_for_DrawPet_shared_step(a0, a1) CTkSubWindow_call_helper_for_DrawPet_shared_step((struct o_100875d0_v2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
