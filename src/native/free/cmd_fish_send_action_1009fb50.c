/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fb50 */
#define XI_TYPED
#include "cmd_fish_send_action_1009fb50.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "operator_delete_10311bf0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uintptr_t cmd_fish_send_action(uint32_t pnx_entry, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_100037d0_3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1009fb65;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1009fb69;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fb75;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fb84;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fb8d;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fb9c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fba5;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fbb4;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fbbd;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009fbcc;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_1009fb69;
    }
    eax = t3;
E_1009fb65:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_1009fb69:;
E_1009fb69:;
    if (g_10487edc != 0)
    {
        eax = g_10487edc;
    E_1009fb75:;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_10487edc = 0u;
        ecx = t6;
        edx = t7;
    }
E_1009fb84:;
    if (g_10487ee0 != 0)
    {
        eax = g_10487ee0;
    E_1009fb8d:;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        g_10487ee0 = 0u;
        ecx = t8;
        edx = t9;
    }
E_1009fb9c:;
    if (g_10487ee4 != 0)
    {
        eax = g_10487ee4;
    E_1009fba5:;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        g_10487ee4 = 0u;
        ecx = t10;
        edx = t11;
    }
E_1009fbb4:;
    if (g_10487ee8 == 0)
    {
        eax = g_10487ee8;
    }
    else
    {
        eax = g_10487ee8;
    E_1009fbbd:;
        *out_eax = eax;
        t12 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t13 = (uint32_t)(*out_ecx);
        t14 = (*out_edx);
        g_10487ee8 = 0u;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
E_1009fbcc:;
    *out_eax = eax;
    t15 = ((struct o_100037d0_3 *)gcZoneCharID(out_edx));
    t16 = t15->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-28) send_0x01A_action_wrapper(t15->f_0, t16, 0xeu, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_esi = in_esi;
    return t17;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_fish_send_action(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) cmd_fish_send_action(((a0) == 0x1009fb65u ? 1u : (a0) == 0x1009fb69u ? 2u : (a0) == 0x1009fb75u ? 3u : (a0) == 0x1009fb84u ? 4u : (a0) == 0x1009fb8du ? 5u : (a0) == 0x1009fb9cu ? 6u : (a0) == 0x1009fba5u ? 7u : (a0) == 0x1009fbb4u ? 8u : (a0) == 0x1009fbbdu ? 9u : (a0) == 0x1009fbccu ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
