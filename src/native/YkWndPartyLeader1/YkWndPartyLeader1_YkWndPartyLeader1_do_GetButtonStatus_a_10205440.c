/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205440 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    uintptr_t iVar1;
    iVar1 = (XI_AT(-16) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)(*out_ecx), in_edi, in_edi, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 == 5)
    {
        (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), 11u, in_edi, in_edi, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
