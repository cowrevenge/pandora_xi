/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101525f0 */
#define XI_TYPED
#include "CTkTrade_TkRecvItemTradeRes_101525f0.h"
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#include "CTkTrade_recvTradeStatusChange_10152240.h"

uint32_t CTkTrade_TkRecvItemTradeRes(struct o_100a2000_1 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (arg3->f_8 != 0)
    {
        ecx = arg3->f_8;
        goto L_10152613;
    }
    ecx = arg3->f_8;
    t1 = ((uint32_t)ecx & 0xffff0000u) | arg3->f_c;
    t2 = arg3->f_4;
    *out_eax = (uintptr_t)arg3;
    *out_edx = t2;
    {
        l_8.f_0 = t1;
        l_4.f_0 = ecx;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-16) CTkTrade_recvTradeStartInfo((struct o_101521c0_0 *)g_10578484, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_10152613:;
    t5 = arg3->f_c;
    t6 = arg3->f_4;
    *out_eax = t6;
    *out_edx = t5;
    {
        l_4.f_0 = t5;
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-16) CTkTrade_recvTradeStatusChange(0u, (struct o_10152240_1 *)g_10578484, ecx, t6, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_10152240_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TkRecvItemTradeRes(a0, a1, a2, a3) (XI_SP(a1) CTkTrade_TkRecvItemTradeRes((struct o_100a2000_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
