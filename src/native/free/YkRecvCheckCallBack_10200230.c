/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200230 */
#define XI_TYPED
#include "YkRecvCheckCallBack_10200230.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t YkRecvCheckCallBack(uintptr_t arg1, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    g_10663ac8 = (uint8_t)0u;
    if (arg3 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, arg1, (uint32_t)arg1 >> 8, (uint32_t)arg1 >> 16, &pnx_callee_eax, out_edx));
        t1 = (*out_edx);
        if (g_10663abc == 0)
        {
            edx = t1;
        }
        else
        {
            eax = g_10663abc;
            edx = t1;
            ((struct o_101ebc80_v50 *)eax)->f_64 = (uint8_t)1u;
        }
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        t2 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x10u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkRecvCheckCallBack(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkRecvCheckCallBack((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
