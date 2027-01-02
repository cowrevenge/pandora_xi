/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152580 */
#define XI_TYPED
#include "CTkTrade_TkRecvItemTradeReq_10152580.h"
#include "CTkTrade_recvTradeRequest_10152150.h"

uint32_t CTkTrade_TkRecvItemTradeReq(uint32_t pnx_entry, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            goto E_10152595;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            goto E_1015259f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101525b6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            goto E_101525b9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101525cd;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            goto E_101525d0;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101525e3;
        default:
            break;
    }
    if (g_10480af0.a_0[((struct o_10152580_1 *)arg3)->f_8] == 0)
    {
        eax = ((struct o_10152580_1 *)arg3)->f_8;
        goto L_101525d0;
    }
    eax = ((struct o_10152580_1 *)arg3)->f_8;
    ecx = g_10480af0.a_0[((struct o_10152580_1 *)arg3)->f_8];
E_10152595:;
    t1 = ((struct o_10076ff0_v1707 *)ecx)->f_210;
    if (((uint16_t)t1) == 0u)
    {
        goto L_101525b9;
    }
E_1015259f:;
    t2 = ((struct o_10152580_1 *)arg3)->f_4;
    *out_eax = t2;
    *out_edx = arg3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-16) CTkTrade_recvTradeRequest_10152150((struct o_10152150_0 *)g_10578484, (*out_edx), reg_ebx, reg_esi, reg_edi, t2, eax, (uint32_t)ecx + 0x214u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101525b6:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101525b9:;
E_101525b9:;
    t5 = ((struct o_10152580_1 *)arg3)->f_4;
    *out_eax = t5;
    *out_edx = arg3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((XI_AT(-16) CTkTrade_recvTradeRequest_10152150((struct o_10152150_0 *)g_10578484, (*out_edx), reg_ebx, reg_esi, reg_edi, t5, eax, (uint32_t)ecx + 0x7cu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101525cd:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101525d0:;
E_101525d0:;
    t8 = ((struct o_10152580_1 *)arg3)->f_4;
    *out_eax = t8;
    *out_edx = arg3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = ((XI_AT(-16) CTkTrade_recvTradeRequest_10152150((struct o_10152150_0 *)g_10578484, (*out_edx), reg_ebx, reg_esi, reg_edi, t8, eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101525e3:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TkRecvItemTradeReq(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkTrade_TkRecvItemTradeReq(((a0) == 0x10152595u ? 1u : (a0) == 0x1015259fu ? 2u : (a0) == 0x101525b6u ? 3u : (a0) == 0x101525b9u ? 4u : (a0) == 0x101525cdu ? 5u : (a0) == 0x101525d0u ? 6u : (a0) == 0x101525e3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
