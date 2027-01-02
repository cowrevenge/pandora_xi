/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_OnRecvRequest_10151a50.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uintptr_t CTkTrade_OnRecvRequest(uint32_t pnx_entry, struct o_10151a50_1 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_10151a50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a5e;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a68;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a6d;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a71;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a80;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a83;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a8d;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a92;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151a9a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151aa1;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151aa3;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151aab;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10151ab7;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10151ac1;
        default:
            break;
    }
    if ((arg1 & 0x838u) == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
    E_10151a5e:;
        if (self->a_0[0].f_70_4 != 0)
        {
            goto L_10151a71;
        }
        eax = self->a_0[0].f_70_4;
    E_10151a68:;
        t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
        if (t1 == 0)
        {
            edx = in_edx;
            goto L_10151ab7;
        }
    E_10151a6d:;
        if (eax == 0)
        {
            edx = in_edx;
            goto L_10151a83;
        }
    L_10151a71:;
    E_10151a71:;
        *out_ebx = 0u;
        *out_edx = in_edx;
        ((XI_AT(-24) CTkTrade_AddSystemMessage(0u, 0x1au, (struct o_1000d400_0 *)(&self->a_0[0].f_6c_4), (uintptr_t)(&self->a_0[0].f_7c_4), in_df, (*out_eax), reg_ebp, reg_edi, (*out_esi), (uint32_t)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t2 = (*out_edx);
        edx = t2;
    E_10151a80:;
    L_10151a83:;
    E_10151a83:;
        if (self->f_c0 == 0)
        {
            eax = self->f_c0;
            goto L_10151aa3;
        }
        eax = self->f_c0;
    E_10151a8d:;
        if (eax == 1u)
        {
            goto L_10151aa3;
        }
    E_10151a92:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_c.f_0 = 0u;
            t3 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_10151a9a:;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-12) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_10151aa1:;
    L_10151aab:;
    E_10151aab:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8)) = 0u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)) = 0u;
        self->f_9c = (uint8_t)0u;
    L_10151ab7:;
    E_10151ab7:;
        self->f_c4 = 0u;
        self->a_0[0].f_28_4 = 0u;
    }
E_10151ac1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10151aa3:;
E_10151aa3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = 0u;
        t7 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_10151aab;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkTrade_OnRecvRequest(((a0) == 0x10151a5eu ? 1u : (a0) == 0x10151a68u ? 2u : (a0) == 0x10151a6du ? 3u : (a0) == 0x10151a71u ? 4u : (a0) == 0x10151a80u ? 5u : (a0) == 0x10151a83u ? 6u : (a0) == 0x10151a8du ? 7u : (a0) == 0x10151a92u ? 8u : (a0) == 0x10151a9au ? 9u : (a0) == 0x10151aa1u ? 10u : (a0) == 0x10151aa3u ? 11u : (a0) == 0x10151aabu ? 12u : (a0) == 0x10151ab7u ? 13u : (a0) == 0x10151ac1u ? 14u : 0u), (struct o_10151a50_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_10151a50_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
