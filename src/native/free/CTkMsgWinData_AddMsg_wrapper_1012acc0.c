/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012acc0 */
#define XI_TYPED
#include "CTkMsgWinData_AddMsg_wrapper_1012acc0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkMsgWinData_AddMsg_wrapper(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_100024f0_v65 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10578174 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10578174;
        goto L_1012acd1;
    }
    eax = (in_eax & 0xffffff00u) | g_10578174;
    g_10578174 = (uint8_t)0u;
    return eax;
L_1012acd1:;
    if (g_10578175 != 0u)
    {
        eax = (eax & 0xffffff00u) | g_10578175;
        goto L_1012ace2;
    }
    eax = (eax & 0xffffff00u) | g_10578175;
    g_10578174 = (uint8_t)1u;
    return eax;
L_1012ace2:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)t1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0xf7u, 0xf7u >> 8, 0xf7u >> 16, &pnx_callee_eax, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    return (XI_AT(0) YmSePlayBeep((void **)t3, t4, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_AddMsg_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMsgWinData_AddMsg_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
