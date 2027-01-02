/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101521c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkTrade_recvTradeStartInfo(struct o_101521c0_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_2 == 0)
    {
        goto L_10152236;
    }
    if (param_2 != *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0)))
    {
        goto L_1015220b;
    }
    ecx = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0));
    t1 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x74, 0xe8));
    param_1->a_0[0].f_6c_4 = t1;
    param_1->a_0[0].f_70_4 = ecx;
    eax = (uintptr_t)(&param_1->f_9c);
L_101521ec:;
    t2 = *((uint8_t *)eax);
    ((uint8_t *)eax)[-32] = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_101521ec;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    param_1->f_9c = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x74, 0xe8)) = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0)) = 0u;
    *out_ebx = 0u;
    XI_CALL_AT(-8, (uintptr_t)c_10151cb0, 0x2u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1015220b:;
    if (param_2 == param_1->a_0[0].f_70_4)
    {
        t3 = param_1->a_0[0].f_24_4;
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x74, 0xe8)) = 0u;
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0)) = 0u;
        param_1->f_9c = (uint8_t)0u;
        if (t3 == 0)
        {
            eax = t3;
            edx = in_edx;
        }
        else
        {
            eax = t3;
            *out_eax = eax;
            t4 = (XI_AT(-16) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664520, (*out_eax), in_edx, reg_esi, (struct o_10210fc0_1 *)reg_esi, 0u, out_edx, &pnx_callee_esi));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_ebx = 0u;
        XI_CALL_AT(-8, (uintptr_t)c_10151cb0, 0x2u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    }
L_10152236:;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_recvTradeStartInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CTkTrade_recvTradeStartInfo((struct o_101521c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
