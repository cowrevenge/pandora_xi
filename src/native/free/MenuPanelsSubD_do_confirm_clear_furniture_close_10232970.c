/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232970 */
#define XI_TYPED
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_10232970.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step_10230ba0.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

uintptr_t MenuPanelsSubD_do_confirm_clear_furniture_close(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023298c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329ab;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329b8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329d8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329e8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102329f5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232a14;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232a1a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232a36;
        default:
            break;
    }
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
        goto L_10232a36;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10232a36;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1023298c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step((uint32_t)arg1 - 0x2000u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebp = t4;
        goto L_102329d8;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_102329ab:;
    loc_10 = 1u;
    loc_20 = 0x20du;
L_102329b8:;
E_102329b8:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), loc_20, (*out_edx), 0xcu, loc_20, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-44) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)g_10664520, 0u, 0u, 1u, loc_10, (uintptr_t)c_10232a40, arg1, t10, (*out_eax), &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t13;
    return t12;
L_102329d8:;
E_102329d8:;
    if (((int32_t)ebp) <= 0)
    {
        goto L_102329e8;
    }
E_102329dc:;
    loc_10 = 0u;
    loc_20 = 0x74u;
    goto L_102329b8;
L_102329e8:;
E_102329e8:;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = (uint32_t)(XI_AT(-20) MenuPanelsSubD_do_GetItemDataMenber(0u, (uint32_t)arg1 - 0x2000u, eax, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        edx = t16;
    }
    else
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    E_102329f5:;
        *out_eax = eax;
        *out_edx = edx;
        t17 = recv_do_gcZoneSendQueSearch(((void *)(*out_ecx)), 0u, arg1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t18 = (*out_edx);
        t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
        *((uintptr_t *)&g_10668c78.a_0[0].p_264) = 0u;
        if (t19 == 0)
        {
            eax = t17;
            edx = t18;
        }
        else
        {
            eax = t17;
            ecx = t19;
            edx = t18;
        E_10232a14:;
            if (((struct o_10221360_0 *)ecx)->f_64 == 1u)
            {
            E_10232a1a:;
                *out_eax = eax;
                *out_edx = edx;
                t20 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)ecx, (*out_eax), out_ecx, out_edx);
                t21 = (*out_edx);
                (XI_AT(-16) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)), t21, (*out_esi), (*out_esi), out_edx, &pnx_callee_esi, (*out_eax)));
                t22 = (*out_edx);
                t23 = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
                ((struct o_1022f370_v1 *)t23)->f_64 = 0u;
                eax = t23;
                edx = t22;
            }
        }
    }
L_10232a36:;
E_10232a36:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_confirm_clear_furniture_close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanelsSubD_do_confirm_clear_furniture_close(((a0) == 0x1023298cu ? 1u : (a0) == 0x102329abu ? 2u : (a0) == 0x102329b8u ? 3u : (a0) == 0x102329d8u ? 4u : (a0) == 0x102329dcu ? 5u : (a0) == 0x102329e8u ? 6u : (a0) == 0x102329f5u ? 7u : (a0) == 0x10232a14u ? 8u : (a0) == 0x10232a1au ? 9u : (a0) == 0x10232a36u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
