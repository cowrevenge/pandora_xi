/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203920 */
#define XI_TYPED
#include "YkWndPartyList_ActiveCtrl_10203920.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndPartyList_fn_102034e0_102034e0.h"

void YkWndPartyList_ActiveCtrl(uintptr_t self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10056ce0_v68 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10203920_0 *)self)->f_40 != 0u)
    {
        goto L_10203a29;
    }
    if (g_106643e4 != 0)
    {
        goto L_10203a29;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), ((struct o_10056ce0_v68 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10203a23;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = ((struct o_10056ce0_v68 *)eax)->f_78;
    *out_ebx = 0u;
    *out_ecx = self;
    *out_edx = edx;
    t4 = YkPartyListBase_IsParty(t3, 0u, 1u, t3, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        goto L_10203a23;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (g_104dfd98 == 0)
    {
        goto L_10203a23;
    }
    *out_ebx = 0u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3bu;
        t7 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x27u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        t10 = (uint32_t)g_106643dc - 1u;
        t11 = g_106643dc;
        g_106643dc = t10;
        if (((int32_t)((uint32_t)t11 - 1u)) >= 0)
        {
            eax = t10;
        }
        else
        {
            eax = t10;
            g_106643dc = 0x11u;
        }
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = edx;
        t12 = YkWndPartyList_fn_102034e0(0u, (*out_eax), out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (t12 != 0)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_102039c9;
        }
        edx = t14;
    L_102039a6:;
        t15 = (uint32_t)g_106643dc - 1u;
        t16 = g_106643dc;
        g_106643dc = t15;
        if (((int32_t)((uint32_t)t16 - 1u)) >= 0)
        {
            eax = t15;
        }
        else
        {
            eax = t15;
            g_106643dc = 0x11u;
        }
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = edx;
        t17 = YkWndPartyList_fn_102034e0(0u, (*out_eax), out_ecx, out_edx);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (t17 == 0)
        {
            edx = t19;
            goto L_102039a6;
        }
        eax = t17;
        ecx = t18;
        edx = t19;
    }
L_102039c9:;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3bu;
        t20 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x28u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        goto L_10203a29;
    }
    edx = t21;
    t22 = (uint32_t)g_106643dc + 1u;
    t23 = g_106643dc;
    g_106643dc = t22;
    if (((int32_t)((uint32_t)t23 + 1u)) < 18)
    {
        eax = t22;
    }
    else
    {
        eax = t22;
        g_106643dc = 0u;
    }
    *out_eax = eax;
    *out_edx = edx;
    t24 = (uint32_t)YkWndPartyList_fn_102034e0(0u, (*out_eax), out_ecx, out_edx);
    t25 = (*out_edx);
    if (t24 != 0u)
    {
        goto L_10203a29;
    }
    edx = t25;
L_102039fe:;
    t26 = (uint32_t)g_106643dc + 1u;
    t27 = g_106643dc;
    g_106643dc = t26;
    if (((int32_t)((uint32_t)t27 + 1u)) < 18)
    {
        eax = t26;
    }
    else
    {
        eax = t26;
        g_106643dc = 0u;
    }
    *out_eax = eax;
    *out_edx = edx;
    t28 = (uint32_t)YkWndPartyList_fn_102034e0(0u, (*out_eax), out_ecx, out_edx);
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        edx = t29;
        goto L_102039fe;
    }
    *out_ebx = in_ebx;
    return;
L_10203a23:;
    g_106643dc = 0u;
L_10203a29:;
    *out_ebx = in_ebx;
    return;
}

#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_ActiveCtrl(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndPartyList_ActiveCtrl((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
