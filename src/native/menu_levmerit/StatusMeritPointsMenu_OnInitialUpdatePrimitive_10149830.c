/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149830 */
#define XI_TYPED
#include "StatusMeritPointsMenu_OnInitialUpdatePrimitive_10149830.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
void StatusMeritPointsMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    cVar1 = player_can_use_item_gate();
    if (cVar1 != '\0')
    {
        ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), 5u, 2u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef player_can_use_item_gate

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StatusMeritPointsMenu_OnInitialUpdatePrimitive((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
