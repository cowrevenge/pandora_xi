/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232770 */
#define XI_TYPED
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step_10230ba0.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void MenuPanelsSubD_do_roe_get_timed_record_id_a(uint32_t pnx_entry, struct o_10232770_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10232770_1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_44;
    uint32_t l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_1004e8d0_v8795 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10232770_1 *l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    struct o_10232770_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10232770_11 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    struct o_10232770_1 *t44;
    struct o_10232770_v143 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10232787;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10232795;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102327a6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102327c1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102327d8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102327ef;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10232805;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1023280a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10232825;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1023283c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10232864;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10232872;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10232874;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1023287d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102328af;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102328c3;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102328d5;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102328d9;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10232770_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1023295e;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_14 = self;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_10232770_1 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
    E_10232787:;
        t4 = ((struct o_10232770_v89 *)ecx)->a_68[0];
        l_1c.f_0_1 = (uint8_t)0u;
        if (t4 != 2u)
        {
            eax = t4;
            goto L_10232805;
        }
        eax = t4;
    E_10232795:;
        l_2c.f_0 = arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-48) MenuPanelsSubD_do_GetItemDataMenber(0u, arg1, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        if (((uint8_t)t5) == 0u)
        {
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
            goto L_102327c1;
        }
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    E_102327a6:;
        l_2c.f_0 = 0x75u;
        l_30.f_0 = 0xcu;
        *out_eax = eax;
        *out_edx = edx;
        t8 = StringPageDestroyAll((void *)(*out_ecx), 0x75u, (*out_edx), 0xcu, 0x75u, &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_edx);
        l_1c.f_0_1 = (uint8_t)1u;
        eax = t8;
        edx = t9;
        edi = (uintptr_t)c_10232ae0;
    L_102328d9:;
    E_102328d9:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 1u;
        l_34.f_0 = 0u;
        t43 = l_1c.f_0_4;
        l_38.f_0 = t43;
        l_3c.f_0 = eax;
        l_40 = (uint32_t)((uint32_t)arg1 - 0xe000u);
        l_44.f_0 = edi;
        *out_ebx = 0u;
        (XI_AT(-72) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, t43, 0u, 1u, 0u, edi, (uint32_t)arg1 - 0xe000u, eax, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        l_2c.f_0 = (uintptr_t)(&l_8);
        t44 = l_14;
        l_8 = (uint16_t)0u;
        t45 = t44->f_8;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        l_10 = (uint16_t)0u;
        l_e = (uint16_t)0u;
        l_c = (uint16_t)0u;
        l_a = (uint16_t)0u;
        t46 = (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t45, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        l_2c.f_0 = (uintptr_t)(&l_10);
        *out_edx = g_10664520;
        t47 = g_10664520;
        (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012cae0_v16 *)t47)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t48 = (*out_edx);
        t49 = ((uint32_t)((int16_t)l_2)) + 2u;
        l_2c.f_0 = t49;
        t50 = (uint32_t)((int16_t)l_10);
        l_30.f_0 = t50;
        (XI_AT(-52) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_1012cae0_v16 *)g_10664520)->f_8, t50, t49, g_10664520, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
    }
L_1023295e:;
E_1023295e:;
    *out_ebx = loc_20;
    *out_esi = loc_24;
    *out_edi = loc_28;
    return;
L_102327c1:;
E_102327c1:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    if (arg1 == ((uint16_t)t10) + 0xe000u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = ((uint16_t)t10) + 0xe000u;
    ecx = (uintptr_t)t11;
    edx = t12;
E_102327d8:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (arg1 == ((uint16_t)t13) + 0xe000u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = ((uint16_t)t13) + 0xe000u;
    ecx = t14;
    edx = t15;
E_102327ef:;
    l_2c.f_0 = 0x73u;
    l_30.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0x73u, (*out_edx), 0xcu, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    edi = (uintptr_t)c_10232970;
    goto L_102328d9;
L_10232805:;
E_10232805:;
    if (eax != 3u)
    {
        goto L_10232874;
    }
E_1023280a:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (arg1 == ((uint16_t)t18) + 0xe000u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
    eax = ((uint16_t)t18) + 0xe000u;
    ecx = (uintptr_t)t19;
    edx = t20;
E_10232825:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    if (arg1 == ((uint16_t)t21) + 0xe000u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = ((uint16_t)t21) + 0xe000u;
    ecx = (uintptr_t)t22;
    edx = t23;
E_1023283c:;
    l_2c.f_0 = 0x6fu;
    l_30.f_0 = 0xcu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t24 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6fu, (*out_edx), 0xcu, 0x6fu, &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_34.f_0 = arg1;
    l_18.f_0 = t24;
    l_1c.f_0_1 = (uint8_t)1u;
    *out_ecx = t25;
    *out_edx = t26;
    t27 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(arg1, (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_10232864:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t31 = (*out_edx);
    if (((int32_t)t30) >= 30)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = t30;
    edx = t31;
E_10232872:;
    edi = (uintptr_t)c_10232ab0;
L_102328af:;
E_102328af:;
    l_2c.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (uintptr_t)g_10621808;
    t38 = ((struct o_10232770_11 *)(XI_AT(-48) CTkItemData_GetItemDataMenber(0u, t37, arg1, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    eax = (uintptr_t)t38;
    ecx = t39;
    edx = t40;
E_102328c3:;
    l_2c.f_0 = eax;
    l_30.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        t41 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, (struct o_102309d0_2 *)eax, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (*out_eax), &pnx_callee_esi);
    }
    t42 = (*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1023295e;
    }
    edx = t42;
E_102328d5:;
    eax = l_18.f_0;
    goto L_102328d9;
L_10232874:;
E_10232874:;
    if (eax != 4u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
E_1023287d:;
    l_2c.f_0 = 0x73u;
    l_30.f_0 = 0xcu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t32 = StringPageDestroyAll(((void *)(*out_ecx)), 0x73u, (*out_edx), 0xcu, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    l_18.f_0 = t32;
    l_1c.f_0_1 = (uint8_t)1u;
    l_34.f_0 = (uint32_t)((uint32_t)arg1 + 0x2000u);
    *out_eax = (uint32_t)arg1 + 0x2000u;
    *out_edx = t34;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step((uint32_t)arg1 + 0x2000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t36 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1023295e;
    }
    eax = t35;
    edx = t36;
    edi = (uintptr_t)c_10232970;
    goto L_102328af;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_6
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_roe_get_timed_record_id_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) MenuPanelsSubD_do_roe_get_timed_record_id_a(((a0) == 0x10232787u ? 1u : (a0) == 0x10232795u ? 2u : (a0) == 0x102327a6u ? 3u : (a0) == 0x102327c1u ? 4u : (a0) == 0x102327d8u ? 5u : (a0) == 0x102327efu ? 6u : (a0) == 0x10232805u ? 7u : (a0) == 0x1023280au ? 8u : (a0) == 0x10232825u ? 9u : (a0) == 0x1023283cu ? 10u : (a0) == 0x10232864u ? 11u : (a0) == 0x10232872u ? 12u : (a0) == 0x10232874u ? 13u : (a0) == 0x1023287du ? 14u : (a0) == 0x102328afu ? 15u : (a0) == 0x102328c3u ? 16u : (a0) == 0x102328d5u ? 17u : (a0) == 0x102328d9u ? 18u : (a0) == 0x1023295eu ? 19u : 0u), (struct o_10232770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
