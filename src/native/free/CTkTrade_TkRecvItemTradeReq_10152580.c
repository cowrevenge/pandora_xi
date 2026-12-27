/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152580 */
#define XI_TYPED
#include "CTkTrade_TkRecvItemTradeReq_10152580.h"

uint32_t CTkTrade_TkRecvItemTradeReq(uint32_t pnx_entry, struct o_100a2720_v10 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            goto E_10152595;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            goto E_1015259f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101525b6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            goto E_101525b9;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101525cd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            goto E_101525d0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10152580_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101525e3;
        default:
            break;
    }
E_10152580:;
    if (g_10480af0[arg3->f_8] == 0)
    {
        eax = arg3->f_8;
        goto L_101525d0;
    }
    eax = arg3->f_8;
    ecx = g_10480af0[arg3->f_8];
E_10152595:;
    t1 = ((struct o_10084bc0_v0 *)ecx)->f_210;
    if (((uint16_t)t1) == 0u)
    {
        goto L_101525b9;
    }
E_1015259f:;
    t2 = arg3->f_4;
    *out_eax = t2;
    *out_edx = (uintptr_t)arg3;
    t3 = XI_CALL((uintptr_t)c_10152150, 0x2u, (uintptr_t)0u, (uintptr_t)g_10578484, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)eax, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)ecx + 0x214u))));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101525b6:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101525b9:;
E_101525b9:;
    t5 = arg3->f_4;
    *out_eax = t5;
    *out_edx = (uintptr_t)arg3;
    t6 = XI_CALL((uintptr_t)c_10152150, 0x2u, (uintptr_t)0u, (uintptr_t)g_10578484, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)eax, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)ecx + 0x7cu))));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101525cd:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101525d0:;
E_101525d0:;
    t8 = arg3->f_4;
    *out_eax = t8;
    *out_edx = (uintptr_t)arg3;
    t9 = XI_CALL((uintptr_t)c_10152150, 0x2u, (uintptr_t)0u, (uintptr_t)g_10578484, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)eax, (uintptr_t)0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101525e3:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TkRecvItemTradeReq(a0, a1, a2, a3, a4, a5) CTkTrade_TkRecvItemTradeReq(((a0) == 0x10152595u ? 1u : (a0) == 0x1015259fu ? 2u : (a0) == 0x101525b6u ? 3u : (a0) == 0x101525b9u ? 4u : (a0) == 0x101525cdu ? 5u : (a0) == 0x101525d0u ? 6u : (a0) == 0x101525e3u ? 7u : 0u), (struct o_100a2720_v10 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
