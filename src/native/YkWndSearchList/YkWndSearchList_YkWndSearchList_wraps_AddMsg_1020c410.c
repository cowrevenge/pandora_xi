/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c410 */
#define XI_TYPED
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_AddMsg */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#define CTkMsgWinData_CTkMsgWinData_AddMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddMsg)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_AddMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, ...);
#endif
/* not converted yet: YkWndSearchList_wraps_AddMsg_shared_step */
#ifdef XI_JUDGE32
#include "YkWndSearchList_wraps_AddMsg_shared_step_1018de60.h"
#define YkWndSearchList_wraps_AddMsg_shared_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndSearchList_wraps_AddMsg_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t YkWndSearchList_wraps_AddMsg_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkWndSearchList_YkWndSearchList_wraps_AddMsg(struct o_1002d980_2 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uint32_t *out_edx)
{
    struct o_1020c410_v1 *ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (g_10662690 == 0)
    {
        goto L_1020c439;
    }
    ecx = g_10662690;
    *out_eax = (uintptr_t)arg1;
    t1 = ((uint32_t)YkWndSearchList_wraps_AddMsg_shared_step((uintptr_t)ecx, (uintptr_t)arg1, 0u, in_edx));
    t2 = *out_edx;
    t3 = ((uint32_t)CTkMsgWinData_CTkMsgWinData_AddMsg(g_10578158, 0x141u, 0u, 0u, 0u, 0u, 0u, *out_edx, 0u, 0u, 0u, 0u, 0u, 0x141u, 0u, 0u, out_eax, (uintptr_t)out_edx, 0u));
    return (t3 & 0xffffff00u) | 1u;
L_1020c439:;
    return in_eax & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_YkWndSearchList_wraps_AddMsg(a0, a1, a2, a3, a4, a5) YkWndSearchList_YkWndSearchList_wraps_AddMsg((struct o_1002d980_2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5))
