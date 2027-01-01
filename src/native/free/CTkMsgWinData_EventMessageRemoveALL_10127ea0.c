/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127ea0 */
#define XI_TYPED
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"

/* not converted yet: CTkEventCtrl_RemoveAllData */
#ifdef XI_JUDGE32
#include "CTkEventCtrl_RemoveAllData_10126a00.h"
#ifdef XI_STACK
#define CTkEventCtrl_RemoveAllData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (CTkEventCtrl_RemoveAllData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define CTkEventCtrl_RemoveAllData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (CTkEventCtrl_RemoveAllData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void CTkEventCtrl_RemoveAllData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventCtrl_RemoveAllData(sp, ...) (CTkEventCtrl_RemoveAllData)(__VA_ARGS__)
#endif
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
    t1 = (CTkEventCtrl_RemoveAllData(-4, (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8)), 0u, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10127eab:;
    (CTkEventCtrl_RemoveAllData(-4, *((uintptr_t *)&g_104e1958.a_0[0].p_7fc), 0u, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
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

#undef CTkEventCtrl_RemoveAllData

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_EventMessageRemoveALL(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMsgWinData_EventMessageRemoveALL(((a0) == 0x10127eabu ? 1u : (a0) == 0x10127eb6u ? 2u : (a0) == 0x10127ecau ? 3u : (a0) == 0x10127ed7u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
