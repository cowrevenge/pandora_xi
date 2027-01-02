/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebb30 */
#define XI_TYPED
#include "DMemoDispCallBack_101ebb30.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"

uint32_t DMemoDispCallBack(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, arg1, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, arg2, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DMemoDispCallBack(a0, a1, a2, a3, a4, a5) (XI_SP(a3) DMemoDispCallBack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
