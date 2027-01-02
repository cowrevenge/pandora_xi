/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232720 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_10232720.h"
#include "KaListBox_GetXY_10221be0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_10231e10.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_102323d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_102305e0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetXY_10231c60.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_10231fa0.h"
#include "MenuPanelsSubD_wraps_SetButtonStatus_102324f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "mojishadow_10129f00.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 ((uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t l_10[1];
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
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
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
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
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102317a0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102317b4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102317c3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102317d4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102317e4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102317f0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231809;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231810;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023181c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231835;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10231930;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1023193c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            goto E_10231943;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1023194a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            goto E_10231951;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10231958;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10231970;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_1023197f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_10231996;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_102319a5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102319a6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_102319ad;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232530;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023253f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023254c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232559;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232569;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232589;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232598;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023259f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325a5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325ad;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325b4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325bb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325c3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325df;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325e6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102325ed;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325f2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_102325f9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232600;
        case 42:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232610;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023261f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023262c;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232639;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232649;
        case 47:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_4 = l_4;
            goto E_10232659;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1023265e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232665;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10232684;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1023268b;
        case 52:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4;
            goto E_10232690;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232695;
        case 54:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232728;
        case 55:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1023272f;
        case 56:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232734;
        case 57:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232739;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1023273e;
        default:
            break;
    }
    if ((uint32_t)((struct o_10232720_1 *)self)->f_68 > 6u)
    {
        eax = ((struct o_10232720_1 *)self)->f_68;
        goto L_1023273e;
    }
    eax = ((struct o_10232720_1 *)self)->f_68;
E_10232728:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_1023272f;
        case 2:
            ;
        case 3:
            ;
        case 4:
            goto L_10232734;
        case 5:
            ;
        case 6:
            goto L_10232739;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102317a0:;
E_102317a0:;
    l_c.f_0 = esi;
    l_10[0] = 2u;
    l_14.f_0 = 0x18cu;
    l_18.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    t21 = StringPageDestroyAll(((void *)(*out_ecx)), 0x18cu, (*out_edx), 0xcu, 0x18cu, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_102317b4:;
    l_14.f_0 = eax;
    *out_edx = edx;
    (XI_AT(-24) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, eax, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t23 = (*out_edx);
    edx = t23;
E_102317c3:;
    l_10[0] = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_edx = edx;
    (XI_AT(-24) KaListBox_GetXY((struct o_1021f360_v22 *)self, (struct o_10004ed0_0 *)(&l_4), &l_8, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
E_102317d4:;
    t26 = l_c.f_0;
    l_c.f_0 = 0x80808080u;
    l_10[0] = 0u;
    if (((struct o_10232720_1 *)self)->f_68 != 5u)
    {
        eax = ((struct o_10232720_1 *)self)->f_68;
        esi = t26;
        goto L_10231810;
    }
    eax = ((struct o_10232720_1 *)self)->f_68;
    esi = t26;
E_102317e4:;
    l_14.f_0 = 0x190u;
    l_18.f_0 = 0xcu;
    *out_eax = eax;
    *out_ecx = ecx;
    t27 = StringPageDestroyAll((void *)(*out_ecx), 0x190u, (*out_edx), 0xcu, 0x190u, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_102317f0:;
    l_14.f_0 = eax;
    t29 = (uint32_t)l_8.f_0 + 0xau;
    l_18.f_0 = t29;
    t30 = (uint32_t)l_4 + 0x3cu;
    l_1c.f_0 = t30;
    *out_eax = t30;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t31 = ((XI_AT(-32) mojishadow(t30, t29, eax, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_10231809:;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_10231810:;
E_10231810:;
    l_14.f_0 = 0x191u;
    l_18.f_0 = 0xcu;
    *out_eax = eax;
    t33 = StringPageDestroyAll((void *)(*out_ecx), 0x191u, (*out_edx), 0xcu, 0x191u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t33;
E_1023181c:;
    l_14.f_0 = eax;
    t34 = (uint32_t)l_8.f_0 + 0xau;
    l_18.f_0 = t34;
    t35 = (uint32_t)l_4 + 0x3cu;
    l_1c.f_0 = t35;
    *out_eax = eax;
    *out_edx = t35;
    {
        pnx_callee_eax = (*out_eax);
        t36 = ((XI_AT(-32) mojishadow(t35, t34, eax, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_10231835:;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_10231930:;
E_10231930:;
    l_4 = in_edi;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10485824.f_0_1;
        ecx = self;
        edx = in_edx;
        loc_4 = in_edi;
        goto L_10231958;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10485824.f_0_1;
E_1023193c:;
    l_8.f_0 = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10231943:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4;
        goto L_10231958;
    }
E_1023194a:;
    l_8.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10231951:;
    if (((uint8_t)eax) != 0u)
    {
        esi = in_esi;
        loc_8 = 1u;
        goto L_102319a6;
    }
    loc_4 = l_4;
L_10231958:;
E_10231958:;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0x80808080u;
    l_10[0] = 0x61u;
    l_14.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (uintptr_t)((struct o_10232720_1 *)self)->f_8;
    t9 = StringPageDestroyAll((void *)(*out_ecx), 0x61u, (*out_edx), 9u, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    esi = (uint32_t)t8 + 0xc4u;
E_10231970:;
    l_10[0] = eax;
    l_14.f_0 = 0x2du;
    l_18.f_0 = 0x14u;
    *out_edi = self;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)(XI_AT(-28) menu_button_draw_text_shadow((struct o_101170f0_0 *)((struct o_1022a8b0_v221 *)esi), 0x80808080u, 0x14u, 0x2du, eax, (*out_esi)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1023197f:;
    l_c.f_0 = 0x80808080u;
    l_10[0] = 0x62u;
    l_14.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (uintptr_t)((struct o_10232720_1 *)self)->f_8;
    t15 = StringPageDestroyAll((void *)(*out_ecx), 0x62u, (*out_edx), 9u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    esi = (uint32_t)t14 + 0xc4u;
E_10231996:;
    l_10[0] = eax;
    l_14.f_0 = 0x49u;
    l_18.f_0 = 0x14u;
    *out_edi = self;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (uint32_t)(XI_AT(-28) menu_button_draw_text_shadow((struct o_101170f0_0 *)((struct o_1022a8b0_v221 *)esi), 0x80808080u, 0x14u, 0x49u, eax, (*out_esi)));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102319a5:;
    esi = l_8.f_0;
    loc_8 = l_8.f_0;
L_102319a6:;
E_102319a6:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        *out_edx = edx;
        t19 = ((XI_AT(-8) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_10221f50_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_102319ad:;
    edi = l_4;
    goto L_102317a0;
L_10232530:;
E_10232530:;
    l_14.f_0 = in_esi;
    l_18.f_0 = 0x63u;
    l_1c.f_0 = 9u;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t38 = StringPageDestroyAll((void *)(*out_ecx), 0x63u, (*out_edx), 9u, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_1023253f:;
    l_20.f_0 = 0x64u;
    l_24.f_0 = 9u;
    l_10[0] = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t41 = StringPageDestroyAll(((void *)(*out_ecx)), 0x64u, (*out_edx), 9u, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1023254c:;
    l_28.f_0 = 0x72u;
    l_2c.f_0 = 0xcu;
    l_c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t44 = StringPageDestroyAll(((void *)(*out_ecx)), 0x72u, (*out_edx), 0xcu, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_10232559:;
    l_30.f_0 = 0x87u;
    l_34.f_0 = 0xcu;
    l_8.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t47 = StringPageDestroyAll(((void *)(*out_ecx)), 0x87u, (*out_edx), 0xcu, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_10232569:;
    l_4 = eax;
    l_18.f_0 = 2u;
    l_1c.f_0 = 0x85u;
    l_20.f_0 = 0xcu;
    t50 = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_264)) + 1u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_264) = t50;
    *out_eax = t50;
    *out_edx = edx;
    t51 = StringPageDestroyAll((void *)(*out_ecx), 0x85u, (*out_edx), 0xcu, 0x85u, &pnx_callee_eax, out_ecx, out_edx);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_10232589:;
    l_1c.f_0 = eax;
    *out_edx = edx;
    (XI_AT(-32) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, eax, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t53 = (*out_edx);
    edx = t53;
E_10232598:;
    if (((struct o_10232720_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_10232720_1 *)self)->f_64;
        goto L_102325f2;
    }
    eax = ((struct o_10232720_1 *)self)->f_64;
E_1023259f:;
    t54 = ((struct o_10232720_1 *)self)->f_68;
    if (t54 == 3u)
    {
    E_102325a5:;
        *out_edx = edx;
        t55 = ((XI_AT(-24) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a(0u, (struct o_102305e0_1 *)(self + 0x70u), eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10023290_v211 *)reg_ebp, reg_ebx, (*out_edi), (struct o_102305e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
    }
E_102325ad:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        ((XI_AT(-24) MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(0u, (struct o_10231fa0_1 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10231fa0_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t57 = (*out_edx);
    edx = t57;
E_102325b4:;
    if (((struct o_10232720_1 *)self)->f_40 != 0)
    {
        eax = ((struct o_10232720_1 *)self)->f_40;
    }
    else
    {
    E_102325bb:;
        if (((struct o_10232720_1 *)self)->f_68 == 4u)
        {
            eax = ((struct o_10232720_1 *)self)->f_68;
        }
        else
        {
            eax = ((struct o_10232720_1 *)self)->f_68;
        E_102325c3:;
            l_18.f_0 = 0x80808080u;
            t58 = l_10[(int32_t)((uint32_t)eax)];
            l_1c.f_0 = t58;
            l_20.f_0 = 0x28u;
            l_24.f_0 = 0x14u;
            *out_edi = in_edi;
            *out_eax = t58;
            *out_edx = edx;
            t59 = (uint32_t)(XI_AT(-40) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_10232720_1 *)self)->f_8->a_0[49]), 0x80808080u, 0x14u, 0x28u, t58, (*out_esi)));
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        }
    }
E_102325df:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        *out_edx = edx;
        t61 = ((XI_AT(-24) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_10221f50_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_102325e6:;
    *out_edx = edx;
    t63 = ((XI_AT(-24) MenuPanelsSubD_wraps_SetButtonStatus((struct o_102324f0_0 *)self, eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_102325ed:;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102325f2:;
E_102325f2:;
    *out_edx = edx;
    t65 = ((XI_AT(-24) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_102325f9:;
    *out_edx = edx;
    t67 = ((XI_AT(-24) MenuPanelsSubD_wraps_SetButtonStatus((struct o_102324f0_0 *)self, eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_10232600:;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10232610:;
E_10232610:;
    l_14.f_0 = in_esi;
    l_18.f_0 = 0x63u;
    l_1c.f_0 = 9u;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t69 = StringPageDestroyAll((void *)(*out_ecx), 0x63u, (*out_edx), 9u, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    eax = t69;
    ecx = t70;
    edx = t71;
E_1023261f:;
    l_20.f_0 = 0x64u;
    l_24.f_0 = 9u;
    l_10[0] = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t72 = StringPageDestroyAll(((void *)(*out_ecx)), 0x64u, (*out_edx), 9u, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1023262c:;
    l_28.f_0 = 0x72u;
    l_2c.f_0 = 0xcu;
    l_c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t75 = StringPageDestroyAll(((void *)(*out_ecx)), 0x72u, (*out_edx), 0xcu, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_10232639:;
    l_30.f_0 = 0x87u;
    l_34.f_0 = 0xcu;
    l_8.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t78 = StringPageDestroyAll((void *)(*out_ecx), 0x87u, (*out_edx), 0xcu, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_10232649:;
    l_4 = eax;
    if (((struct o_10232720_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_10232720_1 *)self)->f_64;
        goto L_10232690;
    }
    eax = ((struct o_10232720_1 *)self)->f_64;
E_10232659:;
    *out_edx = edx;
    (XI_AT(-24) MenuPanelsSubD_OnDrawPrimitive_step_GetXY(0u, self, (*out_eax), (*out_edx), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t80 = (*out_edx);
    edx = t80;
E_1023265e:;
    if (((struct o_10232720_1 *)self)->f_40 != 0)
    {
        eax = ((struct o_10232720_1 *)self)->f_40;
    }
    else
    {
    E_10232665:;
        l_18.f_0 = 0x80808080u;
        t81 = l_10[(int32_t)((uint32_t)((struct o_10232720_1 *)self)->f_68)];
        l_1c.f_0 = t81;
        l_20.f_0 = 0x28u;
        l_24.f_0 = 0x14u;
        *out_edi = in_edi;
        *out_eax = ((struct o_10232720_1 *)self)->f_68;
        *out_edx = edx;
        t82 = ((struct o_10232720_1 *)self)->f_68;
        t83 = (uint32_t)(XI_AT(-40) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_10232720_1 *)self)->f_8->a_0[49]), 0x80808080u, 0x14u, 0x28u, t81, (*out_esi)));
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    }
E_10232684:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        *out_edx = edx;
        t85 = ((XI_AT(-24) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_10221f50_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
E_1023268b:;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10232690:;
E_10232690:;
    *out_eax = eax;
    *out_edx = edx;
    t87 = ((XI_AT(-24) MenuPanelsSubD_OnDrawPrimitive_inner_step((struct o_10231e10_0 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_10232695:;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1023272f:;
E_1023272f:;
    goto L_10232610;
L_10232734:;
E_10232734:;
    goto L_10232530;
L_10232739:;
E_10232739:;
    goto L_10231930;
L_1023273e:;
E_1023273e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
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
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) MenuPanelsSubD_OnDrawPrimitive(((a0) == 0x102317a0u ? 1u : (a0) == 0x102317b4u ? 2u : (a0) == 0x102317c3u ? 3u : (a0) == 0x102317d4u ? 4u : (a0) == 0x102317e4u ? 5u : (a0) == 0x102317f0u ? 6u : (a0) == 0x10231809u ? 7u : (a0) == 0x10231810u ? 8u : (a0) == 0x1023181cu ? 9u : (a0) == 0x10231835u ? 10u : (a0) == 0x10231930u ? 11u : (a0) == 0x1023193cu ? 12u : (a0) == 0x10231943u ? 13u : (a0) == 0x1023194au ? 14u : (a0) == 0x10231951u ? 15u : (a0) == 0x10231958u ? 16u : (a0) == 0x10231970u ? 17u : (a0) == 0x1023197fu ? 18u : (a0) == 0x10231996u ? 19u : (a0) == 0x102319a5u ? 20u : (a0) == 0x102319a6u ? 21u : (a0) == 0x102319adu ? 22u : (a0) == 0x10232530u ? 23u : (a0) == 0x1023253fu ? 24u : (a0) == 0x1023254cu ? 25u : (a0) == 0x10232559u ? 26u : (a0) == 0x10232569u ? 27u : (a0) == 0x10232589u ? 28u : (a0) == 0x10232598u ? 29u : (a0) == 0x1023259fu ? 30u : (a0) == 0x102325a5u ? 31u : (a0) == 0x102325adu ? 32u : (a0) == 0x102325b4u ? 33u : (a0) == 0x102325bbu ? 34u : (a0) == 0x102325c3u ? 35u : (a0) == 0x102325dfu ? 36u : (a0) == 0x102325e6u ? 37u : (a0) == 0x102325edu ? 38u : (a0) == 0x102325f2u ? 39u : (a0) == 0x102325f9u ? 40u : (a0) == 0x10232600u ? 41u : (a0) == 0x10232610u ? 42u : (a0) == 0x1023261fu ? 43u : (a0) == 0x1023262cu ? 44u : (a0) == 0x10232639u ? 45u : (a0) == 0x10232649u ? 46u : (a0) == 0x10232659u ? 47u : (a0) == 0x1023265eu ? 48u : (a0) == 0x10232665u ? 49u : (a0) == 0x10232684u ? 50u : (a0) == 0x1023268bu ? 51u : (a0) == 0x10232690u ? 52u : (a0) == 0x10232695u ? 53u : (a0) == 0x10232728u ? 54u : (a0) == 0x1023272fu ? 55u : (a0) == 0x10232734u ? 56u : (a0) == 0x10232739u ? 57u : (a0) == 0x1023273eu ? 58u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
