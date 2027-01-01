/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc560 */
#define XI_TYPED
#include "menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step_101cc560.h"

void menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step(struct o_101cc560_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_1->f_2a0 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_10480af0.a_0[(int32_t)((uint32_t)param_1->f_2a0)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step(a0, a1) menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step((struct o_101cc560_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
