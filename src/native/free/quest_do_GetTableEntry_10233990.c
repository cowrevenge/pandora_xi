/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233990 */
#define XI_TYPED
#include "quest_do_GetTableEntry_10233990.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "KaListBox_fn_10233910_10233910.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "quest_window_draw_text_10233560.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void quest_do_GetTableEntry(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 ((uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint8_t *)(uintptr_t)(xi_my + (-128)))
#define l_7f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-127)))
#else
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    uintptr_t l_94[1];
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    uint8_t l_80;
    struct o_10001520_v178 l_7f;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_98;
    uint32_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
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
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233a0b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233a10;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233a1c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_10233a2f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233a3b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233a40;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10233a6a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10233a6b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10233a75;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10233a76;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_10233ab1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            goto E_10233ab8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10233ace;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101911f0_v144 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10233ae4;
        default:
            break;
    }
    l_98.f_0 = in_ebx;
    l_9c.f_0 = in_ebp;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    l_a8.f_0 = 0x3bu;
    l_ac.f_0 = 0xcu;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x3bu, (*out_edx), 0xcu, 0x3bu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_b0.f_0 = 0x3cu;
    l_b4.f_0 = 0xcu;
    l_94[0] = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)(*out_ecx), 0x3cu, (*out_edx), 0xcu, 0x3cu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_b8.f_0 = 0x6du;
    l_bc.f_0 = 0xcu;
    l_90.f_0 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0x6du, (*out_edx), 0xcu, 0x6du, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_c0.f_0 = 0x6eu;
    l_c4.f_0 = 0xcu;
    l_8c.f_0 = t7;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0x6eu, (*out_edx), 0xcu, 0x6eu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_c8.f_0 = 0x208u;
    l_cc.f_0 = 0xcu;
    l_88.f_0 = t10;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0x208u, (*out_edx), 0xcu, 0x208u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_d0.f_0 = 0x23u;
    l_d4.f_0 = 0u;
    l_84.f_0 = t13;
    *out_edx = t15;
    t16 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t17 = (*out_edx);
    l_a8.f_0 = t16;
    l_ac.f_0 = 5u;
    l_b0.f_0 = 4u;
    *out_ebx = arg1;
    *out_edi = self;
    *out_edx = t17;
    t18 = (XI_AT(-180) menu_button_draw_shape((struct o_101170f0_0 *)arg1, 4u, 5u, t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax));
    t19 = (*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_254)) == 0)
    {
        eax = t18;
        edx = t19;
        ebp = t7;
    }
    else
    {
        eax = t18;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
        edx = t19;
        ebp = t7;
    E_10233a0b:;
        *out_eax = eax;
        *out_edx = edx;
        t20 = ((XI_AT(-168) KaListBox_fn_10233910((struct o_102041d0_v600 *)((struct o_101911f0_v144 *)ecx), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10233a10:;
    if (arg2 != 4u)
    {
        goto L_10233a3b;
    }
E_10233a1c:;
    l_a8.f_0 = 5u;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (uintptr_t)((struct o_10233990_1 *)self)->f_8;
    t23 = (XI_AT(-172) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)t22, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 5u)
    {
        edx = t25;
        goto L_10233ab1;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_10233a2f:;
    l_a8.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
    loc_a4 = l_a4.f_0;
L_10233ab8:;
E_10233ab8:;
    l_a8.f_0 = eax;
    t36 = l_94[(int32_t)arg2];
    l_ac.f_0 = t36;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0x10u;
    *out_ebx = arg1;
    *out_edi = self;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_AT(-184) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, eax, 0x10u, 0u, t36, (*out_esi)));
    t38 = (*out_edx);
    if (arg2 == 3u)
    {
        eax = t37;
        edx = t38;
    E_10233ace:;
        *out_ebx = arg1;
        *out_eax = eax;
        *out_edx = edx;
        t39 = ((XI_AT(-168) quest_window_draw_text((struct o_10233560_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t40 = (*out_edx);
        l_a8.f_0 = 2u;
        l_ac.f_0 = 0u;
        (XI_AT(-176) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    }
E_10233ae4:;
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = l_9c.f_0;
    return;
L_10233a3b:;
E_10233a3b:;
    if (arg2 != 2u)
    {
        goto L_10233ab1;
    }
E_10233a40:;
    l_80 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(&l_7f);
    eax = 0u;
    ecx = 0x1fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t28 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    *out_edx = t30;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t31 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint16_t)t31) == 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t28;
    }
    else
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t28;
    E_10233a6a:;
        esi = (uint32_t)esi + 1u;
    }
E_10233a6b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (roe_touch_globals_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_edx);
    if (((uint16_t)t34) == 0u)
    {
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t34;
        edx = t35;
    E_10233a75:;
        esi = (uint32_t)esi + 1u;
    }
E_10233a76:;
    l_a8.f_0 = 0x1eu;
    l_ac.f_0 = esi;
    l_b0.f_0 = ebp;
    l_b4.f_0 = (uintptr_t)(&g_103869e4);
    l_b8.f_0 = (uintptr_t)(&l_80);
    *out_ebx = arg1;
    {
        l_b0.f_0 = ebp;
        l_ac.f_0 = esi;
        l_a8.f_0 = 0x1eu;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-188, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_103869e4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_103869e4)));
    }
    l_a8.f_0 = arg3;
    l_ac.f_0 = (uintptr_t)(&l_80);
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0x10u;
    *out_ebx = arg1;
    *out_edi = edi;
    (XI_AT(-184) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, arg3, 0x10u, 0u, (uintptr_t)(&l_80), (*out_esi)));
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = l_9c.f_0;
    return;
L_10233ab1:;
E_10233ab1:;
    eax = arg3;
    loc_98 = in_ebx;
    loc_9c = in_ebp;
    loc_a0 = in_esi;
    loc_a4 = in_edi;
    goto L_10233ab8;
    return;
}

#undef fn_10312031
#undef l_7f
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) quest_do_GetTableEntry(((a0) == 0x10233a0bu ? 1u : (a0) == 0x10233a10u ? 2u : (a0) == 0x10233a1cu ? 3u : (a0) == 0x10233a2fu ? 4u : (a0) == 0x10233a3bu ? 5u : (a0) == 0x10233a40u ? 6u : (a0) == 0x10233a6au ? 7u : (a0) == 0x10233a6bu ? 8u : (a0) == 0x10233a75u ? 9u : (a0) == 0x10233a76u ? 10u : (a0) == 0x10233ab1u ? 11u : (a0) == 0x10233ab8u ? 12u : (a0) == 0x10233aceu ? 13u : (a0) == 0x10233ae4u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
