/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227bf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDrawCalc_10227bf0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuBuff_KaMenuBuff_get_icon_texture_10227f40.h"
#include "KaMenuBuff_LBoxOnDrawCalc_call_helper_helper_10227120.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "KaMenuBuff_LBoxOnDrawCalc_inner_step_10099230.h"
#include "KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c_10227450.h"
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "KaMenuBuff_do_dtor_10227af0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uintptr_t KaMenuBuff_LBoxOnDrawCalc(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10001520_v178 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10154bf0_1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10154bf0_1 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d43;
    double d44;
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_100a3f10_v110 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100873b0_v102 *t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10227c0d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10227c17;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_10227c2a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_10227c2d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c46;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c51;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c56;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c6a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c6f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c7b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c86;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c8b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_28.f_0;
            goto E_10227c9c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_10227cb8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_10227cbe;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227ccf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227cd5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227cde;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227ce6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227cea;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227cee;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_10227cf2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_10227d09;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d24;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d2b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d38;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10227d4e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d61;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d77;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d82;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227d90;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227da3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227dbb;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227e23;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227e38;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227e46;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10227e4c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10227e76;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10227e80;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = 2u;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KaMenuBuff_fn_10193890(2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((struct o_10227bf0_1 *)self)->f_65 == (((uint8_t)t1) == 0u))
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | (((uint8_t)t1) == 0u);
        ecx = ((uint32_t)t2 & 0xffffff00u) | ((struct o_10227bf0_1 *)self)->f_65;
        edx = t3;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | (((uint8_t)t1) == 0u);
        edx = t3;
    E_10227c0d:;
        ((struct o_10227bf0_1 *)self)->f_65 = (uint8_t)((uint8_t)eax);
        *out_eax = eax;
        t4 = (XI_AT(-36) KaMenuBuff_KaMenuBuff_get_icon_texture((struct o_10227f40_0 *)self, (*out_eax), self, (uint32_t)(*out_esi), out_ecx, edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10227c17:;
    l_24.f_0 = in_ebx;
    *out_edx = edx;
    t7 = KaMenuBuff_LBoxOnDrawCalc_inner_step();
    t8 = (*out_edx);
    l_18.f_0 = 0u;
    if (((struct o_10227bf0_1 *)self)->f_8 == 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = ((struct o_10227bf0_1 *)self)->f_8;
        edx = t8;
    E_10227c2a:;
        ((struct o_10227bf0_v302 *)ecx)->f_69 = (uint8_t)0u;
    }
E_10227c2d:;
    l_28.f_0 = in_ebp;
    t9 = (uint32_t)(((uintptr_t)(&g_10485a30) - eax) / XI_BY(1, 32) * XI_BY(1, 16));
    l_14 = t9;
    l_18.f_0 = 0x20u;
    ecx = t9;
    ebx = 0u;
    ebp = eax + 0x40u;
    edi = eax;
    loc_18 = 0x20u;
    loc_14 = t9;
L_10227c46:;
E_10227c46:;
    if ((*(uint16_t *)(ecx + edi)) != 0xffffu)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | (*(uint16_t *)(ecx + edi));
    E_10227c51:;
        if (((uint16_t)edx) != 0u)
        {
        E_10227c56:;
            ((struct o_10227bf0_1 *)self)->a_290[(uint16_t)ebx] = (uint16_t)((uint16_t)edx);
            if (eax == 0)
            {
                ecx = (uint16_t)ebx;
                goto L_10227c7b;
            }
            ecx = (uint16_t)ebx;
        E_10227c6a:;
            if (((struct o_10227bf0_v321 *)edi)->f_0_2 != ((uint16_t)edx))
            {
                goto L_10227c7b;
            }
        E_10227c6f:;
            ((struct o_10227bf0_1 *)self)->a_2f0[(int32_t)((uint32_t)ecx)] = ((struct o_100013c0_t3 *)ebp)->f_0;
        L_10227c86:;
        E_10227c86:;
            ecx = loc_14;
            ebx = (uint32_t)ebx + 1u;
        }
    }
E_10227c8b:;
    l_18.f_0 = (uint32_t)((uint32_t)loc_18 - 1u);
    if (loc_18 != 1u)
    {
        edx = (uint32_t)loc_18 - 1u;
        ebp = (uint32_t)ebp + 4u;
        edi = (uint32_t)edi + 2u;
        loc_18 = (uint32_t)loc_18 - 1u;
        goto L_10227c46;
    }
    edx = (uint32_t)loc_18 - 1u;
E_10227c9c:;
    l_18.f_0 = ebx;
    l_14 = (uint32_t)(self + 0x68u);
    l_10.f_0 = (uint32_t)(0xfffffd98u - (uint32_t)self);
    eax = 0xfffffd98u - (uint32_t)self;
    ecx = self + 0x68u;
    ebp = self + 0x268u;
    loc_18 = ebx;
    loc_28 = in_ebp;
    loc_14 = (uint32_t)(self + 0x68u);
    loc_10 = 0xfffffd98u - (uint32_t)self;
L_10227cb8:;
E_10227cb8:;
    if ((*((uint8_t *)ebp)) != 0u)
    {
    E_10227cbe:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper((struct o_10227110_0 *)((struct o_10227bf0_v340 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        if (((int32_t)((uint16_t)ebx)) <= 0)
        {
            eax = t10;
            edx = 0u;
            edi = (uint16_t)ebx;
        }
        else
        {
            eax = t10;
            edi = (uint16_t)ebx;
        E_10227ccf:;
            edx = 0u;
            ebx = self + 0x290u;
        L_10227cd5:;
        E_10227cd5:;
            if (eax == *((uint16_t *)ebx))
            {
                goto L_10227ce6;
            }
        E_10227cde:;
            if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)edi))
            {
                edx = (uint32_t)edx + 1u;
                ebx = (uint32_t)ebx + 2u;
                goto L_10227cd5;
            }
            edx = (uint32_t)edx + 1u;
        L_10227ce6:;
        E_10227ce6:;
            ebx = l_18.f_0;
        }
    E_10227cea:;
        if (edx != edi)
        {
            loc_18 = l_18.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
        }
        else
        {
        E_10227cee:;
            *((uint8_t *)ebp) = (uint8_t)0u;
            loc_18 = l_18.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
        }
    }
E_10227cf2:;
    l_14 = (uint32_t)(loc_14 + 0x10u);
    if (((int32_t)(((uint32_t)ebp + loc_10) + 1u)) < 32)
    {
        ecx = loc_14 + 0x10u;
        edx = ((uint32_t)ebp + loc_10) + 1u;
        ebp = (uint32_t)ebp + 1u;
        loc_14 = loc_14 + 0x10u;
        goto L_10227cb8;
    }
    edx = ((uint32_t)ebp + loc_10) + 1u;
E_10227d09:;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uint32_t)((uint16_t)ebx);
    *out_eax = (uint16_t)ebx;
    t11 = (XI_AT(-52) KaListBox_SetListCnt((struct o_10221a80_0 *)self, (uint16_t)ebx, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_edx);
    if (((uint16_t)ebx) == ((struct o_10227bf0_1 *)self)->f_374)
    {
        eax = t11;
        edx = t12;
        ebp = l_28.f_0;
    }
    else
    {
        eax = t11;
        edx = t12;
        ebp = l_28.f_0;
    E_10227d24:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-40) KaMenuBuff_ResetHelp((struct o_10227ed0_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10227d2b:;
    ((struct o_10227bf0_1 *)self)->f_374 = (uint16_t)((uint16_t)ebx);
    if (((uint16_t)ebx) != 0u)
    {
        ebx = l_24.f_0;
        goto L_10227d61;
    }
    ebx = l_24.f_0;
E_10227d38:;
    t15 = ((struct o_10227bf0_1 *)self)->f_8;
    l_24.f_0 = t15;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t15);
    t17 = (*out_edx);
    if (((uint8_t)t16) != 1u)
    {
        eax = t16;
        edx = t17;
        goto L_10227e80;
    }
    eax = t16;
    edx = t17;
E_10227d4e:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_AT(-36) CTkInputCtrl_ResetAllFlg((struct o_10157620_0 *)g_1057876c, (*out_eax), out_edx));
    t19 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = ebp;
    *out_edx = t19;
    return t18;
L_10227c7b:;
E_10227c7b:;
    ((struct o_10227bf0_1 *)self)->a_2f0[(int32_t)((uint32_t)ecx)] = 0x7fffffffu;
    goto L_10227c86;
L_10227d61:;
E_10227d61:;
    t20 = ((struct o_10227bf0_1 *)self)->f_8;
    l_24.f_0 = t20;
    *out_eax = eax;
    *out_edx = t20;
    t21 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t20);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
    }
    else
    {
        ecx = t22;
        edx = t23;
    E_10227d77:;
        if (((int32_t)((struct o_10227bf0_1 *)self)->f_40) <= 0)
        {
            eax = ((struct o_10227bf0_1 *)self)->f_40;
        }
        else
        {
            eax = ((struct o_10227bf0_1 *)self)->f_40;
        E_10227d82:;
            if (((struct o_10227bf0_1 *)self)->f_376 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10227bf0_1 *)self)->f_376;
            }
            else
            {
            E_10227d90:;
                if (((struct o_10227bf0_1 *)self)->a_290[(int32_t)((uint32_t)((struct o_10227bf0_1 *)self)->f_30)] == 0xffffu)
                {
                    eax = ((struct o_10227bf0_1 *)self)->f_30;
                }
                else
                {
                    eax = ((struct o_10227bf0_1 *)self)->f_30;
                E_10227da3:;
                    t24 = ((struct o_10227bf0_1 *)self)->a_290[(int32_t)((uint32_t)eax)];
                    l_24.f_0 = t24;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t25 = (XI_AT(-40) KaMenuBuff_do_dtor((struct o_10227af0_0 *)self, t24, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                    t26 = (*out_ecx);
                    t27 = (*out_edx);
                    if (((int32_t)t25) < 0)
                    {
                        eax = t25;
                        ecx = t26;
                        edx = t27;
                    }
                    else
                    {
                        eax = t25;
                        edx = t27;
                        edi = t25;
                    E_10227dbb:;
                        *out_eax = (uintptr_t)((struct o_10153310_v2183 *)eax);
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (uintptr_t)((struct o_10153310_v2183 *)(*out_eax));
                            t28 = ((XI_AT(-36) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                        }
                        t29 = (*out_edx);
                        l_24.f_0 = 2u;
                        *out_edx = t29;
                        {
                            pnx_callee_eax = (uintptr_t)((struct o_10153310_v2183 *)(*out_eax));
                            t30 = (KaMenuBuff_LBoxOnDrawCalc_call_helper_helper((uint32_t)(uintptr_t)(&((struct o_10227bf0_1 *)self)->a_68[(int32_t)((uint32_t)edi)]), &pnx_callee_eax, out_edx), ((struct o_100a3f10_v110 *)pnx_callee_eax));
                        }
                        t31 = (*out_edx);
                        l_28.f_0 = (uintptr_t)t30;
                        {
                            *out_ecx = g_105781f8;
                            (XI_AT(-44) CTkHelp_SetHelpString((uintptr_t)((struct o_10153310_v2183 *)(*out_eax)), (uintptr_t)t30, 2u, out_ecx, out_edx));
                        }
                        t32 = ((struct o_10227bf0_1 *)self)->a_290[(int32_t)((uint32_t)((struct o_10227bf0_1 *)self)->f_30)];
                        l_24.f_0 = t32;
                        l_28.f_0 = (uintptr_t)(&l_c);
                        *out_eax = t32;
                        t33 = ((struct o_10227bf0_1 *)self)->f_30;
                        t34 = ((XI_AT(-44) KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c((struct o_1007b710_v105 *)(*(&g_106671a4.f_10)), &l_c, t32, t33, (uint32_t)(*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                        t35 = (*out_edx);
                        l_24.f_0 = 2u;
                        *out_edx = t35;
                        {
                            pnx_callee_eax = (*out_eax);
                            t36 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), ((struct o_100873b0_v102 *)pnx_callee_eax));
                        }
                        t37 = (*out_edx);
                        l_28.f_0 = (uintptr_t)t36;
                        *out_edx = t37;
                        t38 = (uint32_t)(XI_AT(-44) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, (uintptr_t)t36, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
                        t39 = (*out_edx);
                        ((struct o_10227bf0_1 *)self)->f_376 = (uint8_t)1u;
                        {
                            *out_edx = t39;
                            pnx_callee_esi = (*out_esi);
                            t40 = (XI_AT(-36) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
                        }
                        t41 = (*out_ecx);
                        t42 = (*out_edx);
                        eax = t40;
                        ecx = t41;
                        edx = t42;
                    }
                }
            }
        }
    }
E_10227e23:;
    d43 = (double)((struct o_10227bf0_1 *)self)->f_28c;
    if ((xi_fsw(d43, (double)g_10329ce0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)g_10329ce0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10227e46:;
        x0 = (double)((struct o_10227bf0_1 *)self)->f_28c;
    }
    else
    {
        eax = xi_fsw(d43, (double)g_10329ce0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10227e38:;
        x0 = xi_fr(pnx_fcw, ((double)g_10331380) - ((double)((struct o_10227bf0_1 *)self)->f_28c));
    }
E_10227e4c:;
    d44 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3e0));
    ((struct o_10227bf0_1 *)self)->f_288 = (float)((float)d44);
    *out_edx = edx;
    t45 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    d48 = xi_fr(pnx_fcw, ((double)((struct o_10227bf0_1 *)self)->f_28c) - d47);
    ((struct o_10227bf0_1 *)self)->f_28c = (float)((float)d48);
    if (!(d48 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t45 & 0xffff0000u) | ((uint16_t)xi_fsw(d48, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t46;
    }
    else
    {
        eax = ((uint32_t)t45 & 0xffff0000u) | ((uint16_t)xi_fsw(d48, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t46;
    E_10227e76:;
        *(uint32_t *)&((struct o_10227bf0_1 *)self)->f_28c = 0x42200000u;
    }
L_10227e80:;
E_10227e80:;
    *out_ebx = ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) KaMenuBuff_LBoxOnDrawCalc(((a0) == 0x10227c0du ? 1u : (a0) == 0x10227c17u ? 2u : (a0) == 0x10227c2au ? 3u : (a0) == 0x10227c2du ? 4u : (a0) == 0x10227c46u ? 5u : (a0) == 0x10227c51u ? 6u : (a0) == 0x10227c56u ? 7u : (a0) == 0x10227c6au ? 8u : (a0) == 0x10227c6fu ? 9u : (a0) == 0x10227c7bu ? 10u : (a0) == 0x10227c86u ? 11u : (a0) == 0x10227c8bu ? 12u : (a0) == 0x10227c9cu ? 13u : (a0) == 0x10227cb8u ? 14u : (a0) == 0x10227cbeu ? 15u : (a0) == 0x10227ccfu ? 16u : (a0) == 0x10227cd5u ? 17u : (a0) == 0x10227cdeu ? 18u : (a0) == 0x10227ce6u ? 19u : (a0) == 0x10227ceau ? 20u : (a0) == 0x10227ceeu ? 21u : (a0) == 0x10227cf2u ? 22u : (a0) == 0x10227d09u ? 23u : (a0) == 0x10227d24u ? 24u : (a0) == 0x10227d2bu ? 25u : (a0) == 0x10227d38u ? 26u : (a0) == 0x10227d4eu ? 27u : (a0) == 0x10227d61u ? 28u : (a0) == 0x10227d77u ? 29u : (a0) == 0x10227d82u ? 30u : (a0) == 0x10227d90u ? 31u : (a0) == 0x10227da3u ? 32u : (a0) == 0x10227dbbu ? 33u : (a0) == 0x10227e23u ? 34u : (a0) == 0x10227e38u ? 35u : (a0) == 0x10227e46u ? 36u : (a0) == 0x10227e4cu ? 37u : (a0) == 0x10227e76u ? 38u : (a0) == 0x10227e80u ? 39u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
