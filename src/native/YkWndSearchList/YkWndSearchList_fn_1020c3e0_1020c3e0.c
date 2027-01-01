/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c3e0 */
#define XI_TYPED
#include "YkWndSearchList_fn_1020c3e0_1020c3e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "cmd_recruitlist_show_message_inner_step_1018df40.h"

uint32_t YkWndSearchList_fn_1020c3e0(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101a8c80_v17 *ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10662690 == 0)
    {
        goto L_1020c402;
    }
    ecx = g_10662690;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(cmd_recruitlist_show_message_inner_step((struct o_1018df40_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x142u, 0x142u >> 8, 0x142u >> 16, &pnx_callee_eax, out_edx));
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1020c402:;
    return (uint32_t)in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_fn_1020c3e0(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndSearchList_fn_1020c3e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
