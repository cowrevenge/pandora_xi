/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2940 */
#define XI_TYPED
#include "XiEvent_CodeQUERYWAIT_100b2940.h"
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "XiEvent_query_get_choice_1014e0a0.h"

void XiEvent_CodeQUERYWAIT(uint32_t pnx_entry, struct o_100b0380_0 *self, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100b0380_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2952;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2961;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2971;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2977;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2990;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b299d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b29e9;
        case 8:
            eax = (*out_eax);
            self = ((struct o_100b0380_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2a22;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100b0380_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b2a4f;
        default:
            break;
    }
    if (g_1047d3ec == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_1047d3ec;
        goto L_100b2a22;
    }
    eax = (in_eax & 0xffffff00u) | g_1047d3ec;
E_100b2952:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-16) XiEvent_query_get_choice((struct o_1014e0a0_0 *)g_1047d3e8, (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_100b2961:;
        if (((struct o_100b0a00_v193 *)g_1047d3e8)->f_53c != 0)
        {
            ecx = ((struct o_100b0a00_v193 *)g_1047d3e8)->f_53c;
        E_100b2971:;
            *out_eax = eax;
            *out_edx = edx;
            t3 = XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
E_100b2977:;
    *out_edx = edx;
    t5 = g_1047d3e8;
    {
        pnx_callee_eax = eax;
        t6 = (AtelIdle_send_chat_name_and_notify_get_member_helper((struct o_1014e1c0_0 *)t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint16_t)t6) == 0u)
    {
        goto L_100b2a4f;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_100b2990:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    if (((uint16_t)eax) != 0xffu)
    {
        goto L_100b29e9;
    }
E_100b299d:;
    g_104887f8.f_0 = 0xfeu;
    *out_ebx = 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = ((XI_AT(-16) XiEvent_close_query_menu(0u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (XI_AT(-16) XiEvent_XiEvent_close_map_window(t9, out_edx));
    t13 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t13;
    t14 = g_10578204;
    t15 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t13, 1u, t12, (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t14, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    g_104804c2 = (uint8_t)1u;
    g_104808f0 = (uint8_t)1u;
    g_10487034 = (uint8_t)1u;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b29e9:;
E_100b29e9:;
    t17 = ((uint32_t)((int16_t)eax)) - 1u;
    g_104887f8.f_0 = t17;
    *out_ebx = 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = ((XI_AT(-16) XiEvent_close_query_menu(0u, t17, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-16) XiEvent_XiEvent_close_map_window(t18, out_edx));
    t22 = (*out_edx);
    t23 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t22;
    t24 = g_10578204;
    t25 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t23, 1u, t21, (*out_edx), &pnx_callee_eax, out_edx));
    t26 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t24, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b2a22:;
E_100b2a22:;
    t27 = (XI_AT(-16) XiEvent_XiEvent_close_map_window(eax, out_edx));
    t28 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t28;
    t29 = g_10578204;
    t30 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t28, 1u, t27, (*out_edx), &pnx_callee_eax, out_edx));
    t31 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t29, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
L_100b2a4f:;
E_100b2a4f:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeQUERYWAIT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeQUERYWAIT(((a0) == 0x100b2952u ? 1u : (a0) == 0x100b2961u ? 2u : (a0) == 0x100b2971u ? 3u : (a0) == 0x100b2977u ? 4u : (a0) == 0x100b2990u ? 5u : (a0) == 0x100b299du ? 6u : (a0) == 0x100b29e9u ? 7u : (a0) == 0x100b2a22u ? 8u : (a0) == 0x100b2a4fu ? 9u : 0u), (struct o_100b0380_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100b0380_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
