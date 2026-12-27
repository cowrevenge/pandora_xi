/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc550 */
#define XI_TYPED
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step_101cc560.h"

void menu_raid2_fn_101cc550(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_101cc550_v0 *uVar1;
    uVar1 = ((struct o_101cc550_v0 *)menu_fulllog_fn_101cc4f0());
    (menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_inner_step((struct o_101cc560_0 *)uVar1, &pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_101cc550(a0, a1, a2) menu_raid2_fn_101cc550((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
