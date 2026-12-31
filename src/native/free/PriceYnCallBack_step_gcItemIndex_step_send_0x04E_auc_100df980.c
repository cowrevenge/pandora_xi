/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df980 */
#define XI_TYPED
#include "PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc_100df980.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc(uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if (((int32_t)arg2) < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if (((int32_t)arg3) < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if (((int32_t)arg3) > 65535)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100dfa18;
    }
    eax = g_104dfd98;
    ((struct o_10014220_v6 *)eax)->f_2cc78 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cc7c = 0u;
    t1 = g_104dfd98;
    ((struct o_10014220_v6 *)t1)->f_2cc80 = 0u;
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_2cc84 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cc88 = 0u;
    *out_edx = t2;
    t3 = g_104dfd98;
    t4 = (uintptr_t)send_0x04E_auc(4u, 0u, &pnx_callee_ecx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_100dfa18;
    }
    eax = t4;
    edx = t5;
    ((struct o_100df980_v14 *)eax)->f_8 = arg1;
    ((struct o_100df980_v14 *)eax)->f_c_2 = (uint16_t)((uint16_t)arg2);
    ((struct o_100df980_v14 *)eax)->f_e_2 = (uint16_t)((uint16_t)arg3);
    ((struct o_100df980_v14 *)eax)->f_10 = arg4;
    *out_eax = eax;
    t6 = (RecvClose((struct o_10098010_v11 *)eax, 0u, &pnx_callee_ecx, out_edx), 0u);
    return (t6 & 0xffffff00u) | 1u;
L_100dfa18:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc(a0, a1, a2, a3, a4, a5, a6, a7) PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
