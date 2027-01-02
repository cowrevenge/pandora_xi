/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df730 */
#define XI_TYPED
#include "menu_persona_OnCalc_101df730.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KaMenuMagicSortSubA_update_cursor_help_shared_step_101df180.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t menu_persona_OnCalc(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1014a460_v6 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_1014a460_v6 *l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uint32_t loc_c;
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
    struct x_XiDateTime *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1014a460_v6 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_101df1a0_v18 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = (uintptr_t)l_20;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = (uintptr_t)l_20;
            *out_esi = l_1c.f_0;
            goto E_101df744;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df752;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df75a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df76d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df772;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df774;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df77b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df78b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df79d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df7dd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df7e8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df7f2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df801;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101df812;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101df820;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df837;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_1c.f_0;
            goto E_101df843;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101df845;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_101df86a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_101df877;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101df89f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df8c2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df8cb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df8cf;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_101df8e2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_101df8e7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df919;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101df923;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101df943;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101df95c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101df9c3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_101df9c6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101df9de;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101df9e7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101dfa05;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101dfa0f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101dfa11;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101dfa1a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101dfa1d;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20 = ((struct o_1014a460_v6 *)in_edi);
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_101df843:;
        ecx = self;
        edx = in_edx;
        edi = in_edi;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    E_101df744:;
        *out_eax = eax;
        t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), self, (*out_edx), out_ecx);
        if (((struct o_101df730_1 *)self)->f_38 == 0)
        {
            edx = ((struct o_101df730_1 *)self)->f_38;
            goto L_101df772;
        }
        eax = t1;
        edx = ((struct o_101df730_1 *)self)->f_38;
    E_101df752:;
        if (((int32_t)eax) >= ((int16_t)((struct o_101df730_1 *)self)->f_20))
        {
            goto L_101df772;
        }
    E_101df75a:;
        if ((((uint32_t)eax * 0x54u) + (uint32_t)edx) == 0u)
        {
            goto L_101df772;
        }
        eax = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
    E_101df76d:;
        eax = ((struct o_101df730_v270 *)eax)->f_48;
    L_101df774:;
    E_101df774:;
        if (((int32_t)((uint32_t)eax - 1u)) <= 0)
        {
            edi = (uint32_t)eax - 1u;
            goto L_101df7dd;
        }
        edi = (uint32_t)eax - 1u;
    E_101df77b:;
        l_24.f_0 = edi;
        *out_eax = eax;
        t2 = (uintptr_t)g_106631e8;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = ((XI_AT(-40) CTkMenuResource_get_entry((struct o_101c8020_0 *)t2, edi, (*out_ebp), (*out_ebx), (uintptr_t)((struct o_1014a460_v6 *)(*out_edi)), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1014a460_v6 *)pnx_callee_eax));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            goto L_101df7e8;
        }
        eax = (uintptr_t)t3;
        edx = t5;
    E_101df78b:;
        t6 = ((struct o_101df730_v294 *)eax)->f_2_1 - 1u;
        l_24.f_0 = t6;
        *out_eax = (uintptr_t)((struct o_101df730_v294 *)eax);
        *out_edx = edx;
        t7 = (XI_AT(-40) KaMenuMagicSortSubA_update_cursor_help_shared_step((struct o_101df180_0 *)self, (*out_ebp), (*out_ebx), (uintptr_t)((struct o_1014a460_v6 *)(*out_edi)), (*out_esi), t6));
        t8 = (*out_edx);
        if (t7 == 0)
        {
            eax = t7;
            edx = t8;
            goto L_101df7dd;
        }
        eax = t7;
    E_101df79d:;
        l_24.f_0 = eax;
        ((struct o_10142170_v36 *)g_106636a0)->f_2a = (uint16_t)0xcu;
        t9 = g_106636a0;
        ((struct o_10142170_v36 *)t9)->f_30 = (uintptr_t)c_101dfc80;
        ((struct o_10142170_v36 *)t9)->f_38 = (uint32_t)((uint32_t)edi + 0x200u);
        t10 = g_106636a0;
        ((struct o_10142170_v36 *)t10)->f_34 = (uintptr_t)c_101dfd60;
        ((struct o_10142170_v36 *)t10)->f_3c = (uint32_t)((uint32_t)edi + 0x200u);
        *out_edx = (uint32_t)edi + 0x200u;
        t11 = g_106636a0;
        (XI_AT(-40) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)t11, eax, out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    L_101df7e8:;
    E_101df7e8:;
        if (((struct o_101d1e90_v299 *)g_1066369c)->f_8 == 0)
        {
            eax = g_1066369c;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = (uintptr_t)l_20;
        }
        else
        {
            eax = g_1066369c;
        E_101df7f2:;
            *out_edx = edx;
            t17 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            {
                pnx_callee_eax = eax;
                t18 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)t17, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            if (((uint8_t)t18) == 0u)
            {
                eax = t18;
                ecx = t19;
                edx = t20;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = (uintptr_t)l_20;
            }
            else
            {
                edx = t20;
            E_101df801:;
                l_8 = 0;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                E_101df812:;
                    t21 = ((struct o_101df730_v336 *)eax)->f_4;
                    l_8 = (uintptr_t *)t21;
                    t22 = ((struct o_101df730_v336 *)eax)->f_8;
                    l_4.f_0 = t22;
                    edx = t22;
                }
            E_101df820:;
                l_24.f_0 = (uintptr_t)(&l_8);
                *out_eax = (uintptr_t)(&l_8);
                *out_edx = edx;
                t23 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
                t24 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)t23, (struct o_10056160_v50 *)(&l_8));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                if (((uint8_t)t24) == 0u)
                {
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = (uintptr_t)l_20;
                }
                else
                {
                    eax = t24;
                E_101df837:;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 8u;
                    *out_eax = eax;
                    *out_edx = ((struct o_101df730_1 *)self)->f_0;
                    t27 = ((struct o_101df730_1 *)self)->f_0;
                    t28 = XI_CALL_AT(-32, (uintptr_t)(*(uint32_t *)((unsigned char *)t27 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    eax = t28;
                    ecx = t29;
                    edx = t30;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = (uintptr_t)l_20;
                }
            }
        }
    }
E_101df845:;
    l_24.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_8 = (uintptr_t *)t31;
    t34 = ((struct o_101df730_1 *)self)->f_5f;
    arg_0x4 = 0u;
    l_c.f_0 = 0u;
    ((struct o_101df730_1 *)self)->f_5d = (uint8_t)0u;
    if (((uint8_t)t34) == 0u)
    {
        eax = ((uint32_t)t31 & 0xffffff00u) | t34;
        edx = t33;
        ebp = in_ebp;
    }
    else
    {
        eax = ((uint32_t)t31 & 0xffffff00u) | t34;
        ecx = t32;
        loc_8 = t31;
    E_101df86a:;
        l_24.f_0 = in_ebp;
        l_10.f_0 = 0u;
        l_14.f_0 = 0x640u;
        ebx = 0u;
        loc_24 = in_ebp;
        loc_c = 0u;
        loc_10 = 0u;
        loc_14 = 0x640u;
    L_101df877:;
    E_101df877:;
        l_28.f_0 = ebx;
        l_2c.f_0 = 0x1000u;
        t35 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101df730_1 *)self)->f_5c;
        l_30.f_0 = t35;
        *out_edi = (uint32_t)loc_10 + (uint32_t)((struct o_101df730_1 *)self)->f_58;
        *out_eax = t35;
        *out_edx = loc_10;
        t36 = ((struct o_101df730_1 *)self)->f_58;
        t37 = CheckUse_i_shared_step_a(t35, 0x1000u, ebx, (*out_eax));
        t38 = (*out_edx);
        if (((uint8_t)t37) == 0u)
        {
            eax = (uint8_t)t37;
            edx = t38;
            ebp = (uint8_t)t37;
            edi = (uint32_t)loc_10 + (uint32_t)t36;
        E_101df943:;
            l_28.f_0 = 0x80808080u;
            l_2c.f_0 = 0u;
            l_30.f_0 = 1u;
            l_34.f_0 = 2u;
            *out_eax = eax;
            t51 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), 0x80808080u, 2u, 1u, 0u, edx, out_edx);
            t52 = (*out_edx);
            l_28.f_0 = 0x80808080u;
            l_2c.f_0 = 0u;
            eax = t51;
            edx = t52;
            loc_2c = 0u;
        }
        else
        {
            eax = (uint8_t)t37;
            edx = t38;
            ebp = (uint8_t)t37;
            edi = (uint32_t)loc_10 + (uint32_t)t36;
        E_101df89f:;
            l_28.f_0 = ebp;
            *out_eax = eax;
            t39 = (uintptr_t)g_106631e8;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t40 = ((XI_AT(-44) CTkMenuResource_get_entry((struct o_101c8020_0 *)t39, ebp, (*out_ebp), (*out_ebx), (uintptr_t)((struct o_1014a460_v6 *)(*out_edi)), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101df1a0_v18 *)pnx_callee_eax));
            }
            t41 = (*out_ecx);
            t42 = (*out_edx);
            t43 = ((struct o_101df730_1 *)self)->f_5d;
            t44 = t40->f_1_1;
            ((struct o_101df730_1 *)self)->f_5d = (uint8_t)((uint8_t)(t43 + t44));
            if (((uint8_t)(t43 + t44)) <= ((struct o_101df730_1 *)self)->a_60[(int32_t)((uint32_t)arg_0x4)])
            {
                eax = arg_0x4;
                goto L_101df8cf;
            }
            eax = arg_0x4;
            ecx = (((uint32_t)t41 | t44) & 0xffffff00u) | ((uint8_t)(t43 + t44));
            edx = t42;
        L_101df8c2:;
        E_101df8c2:;
            if (((uint8_t)ecx) > ((struct o_101df730_1 *)self)->a_61[(int32_t)((uint32_t)eax)])
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101df730_1 *)self)->a_61[(int32_t)((uint32_t)eax)];
                eax = (uint32_t)eax + 1u;
                goto L_101df8c2;
            }
            eax = (uint32_t)eax + 1u;
        E_101df8cb:;
            arg_0x4 = eax;
        L_101df8cf:;
        E_101df8cf:;
            t45 = l_c.f_0 + 1u;
            t46 = l_c.f_0;
            l_c.f_0 = t45;
            if (((int32_t)(t46 + 1u)) <= ((int32_t)((struct o_101df730_1 *)self)->a_69[(int32_t)((uint32_t)eax)]))
            {
                edx = ((struct o_101df730_1 *)self)->a_69[(int32_t)((uint32_t)eax)];
                loc_c = t45;
            }
            else
            {
                edx = ((struct o_101df730_1 *)self)->a_69[(int32_t)((uint32_t)eax)];
                loc_c = t45;
            E_101df8e2:;
                arg_0x4 = (uint32_t)eax + 1u;
            }
        E_101df8e7:;
            t47 = ((-(ebx != ((struct o_101df730_1 *)self)->f_50)) & 0x4060u) - 0x7f7fbfe0u;
            l_28.f_0 = t47;
            l_2c.f_0 = (uint32_t)((uint32_t)ebp + 0x201u);
            l_30.f_0 = 0x1cu;
            l_34.f_0 = 2u;
            *out_eax = t47;
            t48 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), t47, 2u, 0x1cu, (uint32_t)ebp + 0x201u, edx, out_edx);
            t49 = (*out_edx);
            if (((struct o_101df730_1 *)self)->f_9c == 0u)
            {
            E_101df923:;
                l_28.f_0 = 0x80808080u;
                t50 = ((struct o_101dfd60_v34 *)g_10667a74)->a_c840[(int32_t)((uint32_t)ebp)].f_0 + 1u;
                l_2c.f_0 = t50;
                eax = t50;
                edx = (uint32_t)ebp * 0x19u;
                loc_2c = t50;
            }
            else
            {
                edx = t49;
            E_101df919:;
                l_28.f_0 = 0x80808080u;
                l_2c.f_0 = 0u;
                eax = 0u;
                loc_2c = 0u;
            }
        }
    E_101df95c:;
        l_30.f_0 = 0x1du;
        l_34.f_0 = 1u;
        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101df730_v464 *)edi), 0x80808080u, 1u, 0x1du, loc_2c, edx, out_edx);
        t53 = ((struct o_101df730_1 *)self)->a_74[(int32_t)((uint32_t)arg_0x4)];
        l_28.f_0 = t53;
        t54 = *(uintptr_t *)(l_14.f_0 + *l_8);
        l_2c.f_0 = t54;
        l_30.f_0 = 0xeu;
        l_34.f_0 = 0u;
        *out_eax = l_14.f_0;
        t55 = l_14.f_0;
        t56 = *l_8;
        t57 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101df730_v464 *)edi), t53, 0u, 0xeu, t54, t56, out_edx);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        l_28.f_0 = 0x28bu;
        l_2c.f_0 = 0xeu;
        t60 = StringPageDestroyAll((void *)(*out_ecx), 0x28bu, (*out_edx), 0xeu, 0x28bu, &pnx_callee_eax, out_ecx, out_edx);
        t61 = (uint32_t)l_14.f_0 + 4u;
        l_14.f_0 = t61;
        t62 = l_10.f_0;
        ((struct o_101df730_v464 *)edi)->f_4c = t60;
        ((struct o_101df730_v464 *)edi)->f_48 = (uint32_t)((uint32_t)ebp + 1u);
        l_10.f_0 = (uint32_t)((uint32_t)t62 + 0x54u);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_101df730_1 *)self)->f_5f))
        {
            eax = t60;
            ecx = (uint32_t)t62 + 0x54u;
            ebx = (uint32_t)ebx + 1u;
            loc_24 = l_24.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_c = l_c.f_0;
            loc_10 = (uint32_t)t62 + 0x54u;
            loc_14 = t61;
            goto L_101df877;
        }
        eax = t60;
        edx = ((struct o_101df730_1 *)self)->f_5f;
    E_101df9c3:;
        ebp = l_24.f_0;
    }
E_101df9c6:;
    l_24.f_0 = 1u;
    t63 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101df730_1 *)self)->f_5f;
    l_28.f_0 = t63;
    t64 = ((struct o_101df730_1 *)self)->f_58;
    l_2c.f_0 = t64;
    *out_esi = self;
    *out_edi = edi;
    *out_eax = t63;
    t65 = (XI_AT(-48) YkWndList_SetItem((struct o_101f7020_0 *)self, t64, t63, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if (((struct o_101df730_1 *)self)->f_54 != 0)
    {
        eax = t65;
        ecx = t66;
        edx = t67;
    E_101df9de:;
        if (((struct o_101df730_1 *)self)->f_5f == 0u)
        {
            goto L_101dfa1a;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101df730_1 *)self)->f_5f;
        edi = 0u;
    L_101df9e7:;
    E_101df9e7:;
        l_24.f_0 = edi;
        l_28.f_0 = 0x1000u;
        t68 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101df730_1 *)self)->f_5c;
        l_2c.f_0 = t68;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = t68;
        t69 = CheckUse_i_shared_step_a(t68, 0x1000u, edi, (*out_eax));
        t70 = (*out_edx);
        if (((struct o_101df730_1 *)self)->f_54 == (uint8_t)t69)
        {
            eax = (uint8_t)t69;
            edx = t70;
            goto L_101dfa11;
        }
        ecx = ((struct o_101df730_1 *)self)->f_54;
        edx = t70;
    E_101dfa05:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_101df730_1 *)self)->f_5f))
        {
            eax = ((struct o_101df730_1 *)self)->f_5f;
            edi = (uint32_t)edi + 1u;
            goto L_101df9e7;
        }
    E_101dfa0f:;
    L_101dfa1a:;
    E_101dfa1a:;
        ((struct o_101df730_1 *)self)->f_54 = 0u;
    }
E_101dfa1d:;
    t71 = ((struct o_101df730_1 *)self)->f_5d;
    t72 = g_106634a0;
    t73 = ((struct o_101df730_1 *)self)->f_5e;
    t74 = l_1c.f_0;
    t75 = (uintptr_t)l_20;
    ((struct o_101df590_v17 *)t72)->f_14 = t71;
    ((struct o_101df590_v17 *)t72)->f_18 = t73;
    *out_ebx = l_18.f_0;
    *out_esi = t74;
    *out_edi = t75;
    *out_ebp = ebp;
    *out_edx = t71;
    return t72;
L_101df772:;
E_101df772:;
    eax = 0u;
    goto L_101df774;
L_101df7dd:;
E_101df7dd:;
    *out_edx = edx;
    t14 = g_106636a0;
    YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)t14);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    goto L_101df7e8;
L_101dfa11:;
E_101dfa11:;
    l_24.f_0 = 0u;
    l_28.f_0 = edi;
    *out_ebx = 0u;
    (XI_AT(-44) YkWndList_SetCurPos(self, edi, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    goto L_101dfa1a;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_persona_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_persona_OnCalc(((a0) == 0x101df744u ? 1u : (a0) == 0x101df752u ? 2u : (a0) == 0x101df75au ? 3u : (a0) == 0x101df76du ? 4u : (a0) == 0x101df772u ? 5u : (a0) == 0x101df774u ? 6u : (a0) == 0x101df77bu ? 7u : (a0) == 0x101df78bu ? 8u : (a0) == 0x101df79du ? 9u : (a0) == 0x101df7ddu ? 10u : (a0) == 0x101df7e8u ? 11u : (a0) == 0x101df7f2u ? 12u : (a0) == 0x101df801u ? 13u : (a0) == 0x101df812u ? 14u : (a0) == 0x101df820u ? 15u : (a0) == 0x101df837u ? 16u : (a0) == 0x101df843u ? 17u : (a0) == 0x101df845u ? 18u : (a0) == 0x101df86au ? 19u : (a0) == 0x101df877u ? 20u : (a0) == 0x101df89fu ? 21u : (a0) == 0x101df8c2u ? 22u : (a0) == 0x101df8cbu ? 23u : (a0) == 0x101df8cfu ? 24u : (a0) == 0x101df8e2u ? 25u : (a0) == 0x101df8e7u ? 26u : (a0) == 0x101df919u ? 27u : (a0) == 0x101df923u ? 28u : (a0) == 0x101df943u ? 29u : (a0) == 0x101df95cu ? 30u : (a0) == 0x101df9c3u ? 31u : (a0) == 0x101df9c6u ? 32u : (a0) == 0x101df9deu ? 33u : (a0) == 0x101df9e7u ? 34u : (a0) == 0x101dfa05u ? 35u : (a0) == 0x101dfa0fu ? 36u : (a0) == 0x101dfa11u ? 37u : (a0) == 0x101dfa1au ? 38u : (a0) == 0x101dfa1du ? 39u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
