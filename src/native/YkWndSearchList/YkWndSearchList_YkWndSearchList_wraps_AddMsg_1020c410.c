/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c410 */
#define XI_TYPED
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"

uint32_t YkWndSearchList_YkWndSearchList_wraps_AddMsg(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_100a2610_v23 *ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10662690 == 0)
    {
        goto L_1020c439;
    }
    ecx = g_10662690;
    *out_eax = arg1;
    t1 = YkWndSearchList_wraps_AddMsg_shared_step((struct o_1018de60_0 *)ecx, (struct o_100574a0_v143 *)arg1, 0u, in_edx);
    t2 = (*out_edx);
    t3 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x141u, 0x141u >> 8, 0x141u >> 16, &pnx_callee_eax, out_edx));
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1020c439:;
    return (uint32_t)in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndSearchList_YkWndSearchList_wraps_AddMsg((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
