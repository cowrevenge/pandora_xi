/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c410 */
#define XI_TYPED
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"

/* not converted yet: YkWndSearchList_wraps_AddMsg_shared_step */
#ifdef XI_JUDGE32
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"
#define YkWndSearchList_wraps_AddMsg_shared_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndSearchList_wraps_AddMsg_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t YkWndSearchList_wraps_AddMsg_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkWndSearchList_YkWndSearchList_wraps_AddMsg(struct o_10076830_v119 **arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101a8c80_v17 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10662690 == 0)
    {
        goto L_1020c439;
    }
    ecx = g_10662690;
    *out_eax = (uintptr_t)arg1;
    t1 = YkWndSearchList_wraps_AddMsg_shared_step((uintptr_t)ecx, (uintptr_t)arg1, 0u, in_edx);
    t2 = (*out_edx);
    t3 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x141u, 0x141u >> 8, 0x141u >> 16, &pnx_callee_eax, out_edx));
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1020c439:;
    return (uint32_t)in_eax & 0xffffff00u;
}

#undef YkWndSearchList_wraps_AddMsg_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndSearchList_YkWndSearchList_wraps_AddMsg((struct o_10076830_v119 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
