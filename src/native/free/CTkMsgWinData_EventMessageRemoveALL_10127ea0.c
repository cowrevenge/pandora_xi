/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127ea0 */
#define XI_TYPED
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "CTkEventCtrl_RemoveAllData_10126a00.h"

uint32_t CTkMsgWinData_EventMessageRemoveALL(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10014ad0_v56 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10127eab;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10127eb6;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10127eca;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10127ed7;
        default:
            break;
    }
E_10127ea0:;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) CTkEventCtrl_RemoveAllData((struct o_10126a00_0 *)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8)), 0u, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10127eab:;
    ((XI_AT(-4) CTkEventCtrl_RemoveAllData((struct o_10126a00_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)), 0u, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
E_10127eb6:;
    t3 = *((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8);
    g_10488208 = (uint8_t)2u;
    XI_CALL_AT(0, (uintptr_t)t3->f_30->f_0->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3->f_30);
E_10127eca:;
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    t4 = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    t5 = XI_CALL_AT(0, (uintptr_t)((struct o_10014ad0_v56 *)t4)->f_30->f_0->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014ad0_v56 *)t4)->f_30);
    eax = t5;
E_10127ed7:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_EventMessageRemoveALL(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMsgWinData_EventMessageRemoveALL(((a0) == 0x10127eabu ? 1u : (a0) == 0x10127eb6u ? 2u : (a0) == 0x10127ecau ? 3u : (a0) == 0x10127ed7u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
