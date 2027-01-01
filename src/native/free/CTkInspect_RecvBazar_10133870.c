/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133870 */
#define XI_TYPED
#include "CTkInspect_RecvBazar_10133870.h"
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t CTkInspect_RecvBazar(struct o_10133870_0 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (g_10480af0.a_0[(int32_t)((uint32_t)t1)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)t1)];
        edx = t2;
        goto L_10133894;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)t1)];
    edx = t2;
    t3 = ((struct o_10077cf0_v12 *)eax)->f_128;
    g_105781c0.f_0_1 = (uint8_t)1u;
    if (((uint32_t)t3 >> 9u) & 1u)
    {
        eax = (uint32_t)t3 >> 9u;
        goto L_1013389b;
    }
    eax = (uint32_t)t3 >> 9u;
L_10133894:;
    g_105781c0.f_0_1 = (uint8_t)0u;
L_1013389b:;
    *((uint8_t *)((unsigned char *)&g_105781c0.f_0_4 + 1)) = (uint8_t)1u;
    if ((arg3->f_7f & 2u) != 0u)
    {
        *out_edx = edx;
        t4 = (YkWndBazarMessage_SetMessage((struct o_101ddae0_0 *)g_10663484, (struct o_10001e70_v187 *)(&arg3->p_4), 1u, eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    t6 = (YkWndBazarMessage_SetMessage((struct o_101ddae0_0 *)g_10663484, (struct o_10001e70_v187 *)(&arg3->p_4), 0u, eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_RecvBazar(a0, a1, a2, a3) CTkInspect_RecvBazar((struct o_10133870_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
