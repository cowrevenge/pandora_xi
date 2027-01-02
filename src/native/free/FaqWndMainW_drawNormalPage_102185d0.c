/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102185d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_drawNormalPage_102185d0.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FDtSlot_DispText_10110ac0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "StringPageDestroyAll_10152f20.h"

void FaqWndMainW_drawNormalPage(uint32_t pnx_entry, uintptr_t self, struct o_102185d0_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-48)))
#define l_1c (*(struct o_1010f140_v26 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100016c0_v840 l_3c;
    struct x_menu_conf1 *l_34;
    struct x_menu_conf1 *l_30;
    struct o_1010f140_v26 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_48;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    struct x_menu_conf1 *t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    struct o_102185d0_v291 *t47;
    uint32_t t48;
    struct o_10025330_0 *t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct x_menu_conf1 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    struct x_menu_conf1 *t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            *out_ebp = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_10218637;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            *out_ebp = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_10218667;
        case 3:
            eax = (*out_eax);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102186db;
        case 4:
            eax = (*out_eax);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102186e0;
        case 5:
            eax = (*out_eax);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102186e2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10218724;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_1021872a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102187a0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102187a5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102187a7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10218814;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10218828;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1021882f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10218831;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10218886;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_10218888;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102188fa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_48 = l_48.f_0;
            goto E_1021895c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10218967;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1021897f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10218a33;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10218a3e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10218a8a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10218a90;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10218a95;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10218aa0;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    l_5c.f_0 = 0x79u;
    l_60.f_0 = 9u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)(*out_ecx), 0x79u, (*out_edx), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_64.f_0 = 0x7au;
    l_68.f_0 = 9u;
    l_34 = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)(*out_ecx), 0x7au, (*out_edx), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_6c.f_0 = 0x7cu;
    l_70.f_0 = 9u;
    l_30 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0x7cu, (*out_edx), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_74.f_0 = 0x7du;
    l_78.f_0 = 9u;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0x7du, (*out_edx), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_7c.f_0 = 0x7eu;
    l_80.f_0 = 9u;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0x7eu, (*out_edx), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_84.f_0 = 0x7bu;
    l_88.f_0 = 9u;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0x7bu, (*out_edx), 9u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)arg1);
    t19 = (*out_ecx);
    l_48.f_0 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = t19;
        edi = t18;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edi = t18;
    E_10218637:;
        t20 = ((struct o_10025260_v42 *)eax)->f_4;
        l_3c.f_0 = t20;
        l_5c.f_0 = (uintptr_t)(&l_3c);
        t21 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_3c.f_4) = t21;
        *out_eax = (uintptr_t)(&l_3c);
        t22 = FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct o_10218560_0 *)self, (struct o_100ad950_2 *)(&l_3c));
        t23 = (*out_ecx);
        t24 = ((struct o_102185d0_1 *)self)->a_0[0].f_4a_2;
        ((struct o_102185d0_1 *)self)->a_0[0].f_4a_2 = (uint16_t)((uint16_t)(((((uint32_t)t22 << 8u) ^ t24) & 0xf00u) ^ t24));
        eax = t22;
        ecx = ((uint32_t)t23 & 0xffff0000u) | t24;
    }
E_10218667:;
    t25 = ((struct o_102185d0_1 *)self)->a_0[0].f_50_2;
    t26 = ((struct o_102185d0_1 *)self)->a_0[0].f_36_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_26_2 = (uint16_t)((uint16_t)t26);
    t27 = ((struct o_102185d0_1 *)self)->a_0[0].f_32_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_64_2 = (uint16_t)((uint16_t)t27);
    ((struct o_102185d0_1 *)self)->a_0[0].f_66_2 = (uint16_t)((uint16_t)(((uint16_t)t25) + ((uint16_t)t26)));
    ((struct o_102185d0_1 *)self)->a_0[0].f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t27) + ((struct o_102185d0_1 *)self)->a_0[0].f_52_2));
    ((struct o_102185d0_1 *)self)->a_0[0].f_62_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)t25) + ((uint16_t)t26)))));
    t28 = ((struct o_102185d0_1 *)self)->a_0[0].f_5a_2;
    t29 = ((struct o_102185d0_1 *)self)->a_0[0].f_34_2;
    t30 = ((struct o_102185d0_1 *)self)->a_0[0].f_32_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_6a_2 = (uint16_t)0u;
    ((struct o_102185d0_1 *)self)->a_0[0].f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t28 - t29)) - t30));
    ((struct o_102185d0_1 *)self)->a_0[0].f_72_2 = (uint16_t)0u;
    ((struct o_102185d0_1 *)self)->a_0[0].f_74_2 = (uint16_t)0u;
    t31 = ((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_6e_2 = (uint16_t)((uint16_t)t31);
    t32 = ((struct o_102185d0_1 *)self)->a_0[0].f_62_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_70_2 = (uint16_t)((uint16_t)t32);
    ((struct o_102185d0_1 *)self)->a_0[0].f_76_2 = (uint16_t)((struct o_102185d0_1 *)self)->a_0[0].f_68_2;
    ((struct o_102185d0_1 *)self)->a_0[0].f_78_2 = (uint16_t)0u;
    if (((struct o_10028cd0_v255 *)edi)->f_14 == 0u)
    {
    E_102186e0:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10028cd0_v255 *)edi)->f_14;
    E_102186db:;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_102186e2:;
    l_5c.f_0 = self + 0x52u;
    l_60.f_0 = (uintptr_t)((struct x_menu_conf1 *)eax);
    l_64.f_0 = self;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self + 0x6eu;
        t33 = ((XI_AT(-104) FaqWndTextBox_DrawString(self, (uintptr_t)((struct x_menu_conf1 *)eax), self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    ((struct o_102185d0_1 *)self)->f_258_2 = (uint16_t)0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = 1u;
    l_64.f_0 = 2u;
    t34 = arg1->f_8f0;
    l_68.f_0 = t34;
    *out_edx = t34;
    t35 = (XI_AT(-108) FaqWndMainW_GetCurrentNode((struct o_1010f350_0 *)(&l_1c), 0u, (struct o_1010a420_v4 *)t34, 2u, 1u, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t36 = (*out_edx);
    l_44.f_0 = 1u;
    *out_edx = t36;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t37 = FDtHistIter_IsDone(t35, out_ecx, out_edx);
    }
    t38 = (*out_edx);
    if (((uint8_t)t37) != 0u)
    {
        edx = t38;
        edi = 1u;
    }
    else
    {
        edx = t38;
    E_10218724:;
        edi = 1u;
        loc_44 = 1u;
    L_1021872a:;
    E_1021872a:;
        l_40.f_0 = (uint32_t)((uint16_t)edi);
        t39 = ((struct o_102185d0_1 *)self)->a_0[0].f_40_2;
        t40 = *(uint16_t *)((unsigned char *)self + XI_BY(0x66, 0xca) + ((uint16_t)edi) * XI_BY(14, 26));
        t41 = *(uint16_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2) + ((uint16_t)edi) * XI_BY(14, 26));
        t42 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x72, 0xe2) + ((uint16_t)edi) * XI_BY(14, 26)) = (uint16_t)((uint16_t)t42);
        *(uint16_t *)((unsigned char *)self + XI_BY(0x74, 0xe8) + ((uint16_t)edi) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(t39 + ((uint16_t)(t40 + t41))));
        t43 = ((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)edi) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(((uint16_t)t42) + t43));
        *(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((uint16_t)edi) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_62_2 + ((uint16_t)(t39 + ((uint16_t)(t40 + t41))))));
        t44 = ((struct o_102185d0_1 *)self)->a_0[0].f_68_2;
        t45 = ((struct o_102185d0_1 *)self)->a_0[0].f_3e_2;
        t46 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x78, 0xf0) + ((uint16_t)edi) * XI_BY(14, 30)) = (uint16_t)0u;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x76, 0xea) + ((uint16_t)edi) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(((uint16_t)(t44 - t45)) - t46));
        *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t44 - t45)) - t46));
        {
            pnx_callee_eax = (uint16_t)(t39 + ((uint16_t)(t40 + t41)));
            t47 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n22952 *)&l_1c.f_4)), &pnx_callee_eax), ((struct o_102185d0_v291 *)pnx_callee_eax));
        }
        t48 = (uint32_t)(*out_edx);
        *out_edx = t48;
        t49 = ((struct o_10025330_0 *)FDtSlot_DispText((struct o_10110ac0_0 *)t47));
        t50 = (uint32_t)(*out_edx);
        if (t49->f_4 == 0)
        {
            edx = t50;
            ebx = (uintptr_t)(((unsigned char *)self + ((uint16_t)edi) * XI_BY(14, 30)));
            edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)edi) * XI_BY(14, 26)));
        E_102187a5:;
            eax = 0u;
        }
        else
        {
            eax = t49->f_4;
            edx = t50;
            ebx = (uintptr_t)(((unsigned char *)self + ((uint16_t)edi) * XI_BY(14, 30)));
            edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)edi) * XI_BY(14, 26)));
        E_102187a0:;
            eax = ((struct o_1000d400_0 *)eax)->f_4;
        }
    E_102187a7:;
        l_5c.f_0 = self + 0x52u;
        l_60.f_0 = (uintptr_t)((struct x_menu_conf1 *)eax);
        l_64.f_0 = self;
        *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = edi;
            t51 = ((XI_AT(-104) FaqWndTextBox_DrawString(self, (uintptr_t)((struct x_menu_conf1 *)eax), self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t52 = (*out_edx);
        t53 = ((struct o_1008e130_0 *)ebx)->f_74_2;
        t54 = l_44.f_0;
        ((struct o_102185d0_1 *)self)->a_0[3].f_84_2 = (uint16_t)0u;
        ((struct o_102185d0_1 *)self)->a_0[3].f_86_2 = (uint16_t)((uint16_t)t53);
        t55 = ((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
        ((struct o_102185d0_1 *)self)->a_0[3].f_80_2 = (uint16_t)((uint16_t)t55);
        l_5c.f_0 = 0u;
        l_60.f_0 = 0u;
        t56 = ((struct o_102185d0_1 *)self)->a_0[0].f_62_2;
        ((struct o_102185d0_1 *)self)->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t53) + t56));
        l_64.f_0 = t54;
        ((struct o_102185d0_1 *)self)->a_0[3].f_8a_2 = (uint16_t)0u;
        l_68.f_0 = self + 0x23cu;
        l_6c.f_0 = edi;
        l_70.f_0 = (uintptr_t)(&l_3c);
        t57 = l_48.f_0;
        l_74.f_0 = t57;
        ((struct o_102185d0_1 *)self)->a_0[3].f_88_2 = (uint16_t)0x64u;
        *out_eax = (uintptr_t)(&l_3c);
        {
            pnx_callee_eax = (*out_eax);
            t58 = (XI_AT(-120) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, self + 0x23cu, t54, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t57, (uintptr_t)(&l_3c), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_48.f_0 = t58;
        if (((int16_t)((struct o_10218340_16 *)edi)->f_2_2) < ((int32_t)(((struct o_102185d0_1 *)self)->a_0[0].f_36_2 + ((uint32_t)((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_54_2)))))
        {
            ecx = (uint32_t)((int16_t)((struct o_10218340_16 *)edi)->f_2_2);
            edx = ((struct o_102185d0_1 *)self)->a_0[0].f_36_2 + ((uint32_t)((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_54_2));
            ebx = t54;
            loc_48 = t58;
            goto L_1021882f;
        }
        eax = ((uint32_t)t58 & 0xffff0000u) | ((struct o_10218340_16 *)edi)->f_2_2;
        ecx = (uint32_t)((int16_t)((struct o_10218340_16 *)edi)->f_2_2);
        edx = ((struct o_102185d0_1 *)self)->a_0[0].f_36_2 + ((uint32_t)((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_54_2));
        ebx = t54;
        loc_48 = t58;
    E_10218814:;
        if (((int16_t)(((uint16_t)eax) + ((struct o_1005e360_v2 *)edi)->f_a)) >= ((int16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_54_2 + ((struct o_102185d0_1 *)self)->a_0[0].f_5c_2)))
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((uint16_t)eax) + ((struct o_1005e360_v2 *)edi)->f_a));
            edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_54_2 + ((struct o_102185d0_1 *)self)->a_0[0].f_5c_2));
            goto L_1021882f;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((uint16_t)eax) + ((struct o_1005e360_v2 *)edi)->f_a));
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_54_2 + ((struct o_102185d0_1 *)self)->a_0[0].f_5c_2));
    E_10218828:;
        eax = 1u;
    L_10218831:;
    E_10218831:;
        t59 = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)eax) != 0u);
        l_5c.f_0 = t59;
        t60 = ((uint32_t)ecx & 0xffffff00u) | (l_40.f_0 == ((uint32_t)((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_14_2)));
        l_60.f_0 = t60;
        l_64.f_0 = self + 0x23cu;
        *out_eax = (uint32_t)((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_14_2);
        t61 = ((struct o_102185d0_1 *)self)->a_0[0].f_14_2;
        t62 = (XI_AT(-104) FaqWndMainW_fixMousePointer(self, self + 0x23cu, t60, t59, (*out_esi), 0u, &pnx_callee_eax));
        t63 = ((struct o_102185d0_1 *)self)->f_258_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)((uint32_t)t63)) * 2) = (uint16_t)((uint16_t)ebx);
        ((struct o_102185d0_1 *)self)->f_258_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->f_258_2 + 1u));
        *out_ebx = ebx;
        *out_edx = t63;
        {
            pnx_callee_eax = t62;
            *out_ecx = (uintptr_t)(&l_1c);
            t64 = ((XI_AT(-92) FDtHistIter_Next((struct o_1010f520_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t65 = (*out_edx);
        l_44.f_0 = (uint32_t)((uint32_t)ebx + 1u);
        *out_edx = t65;
        {
            *out_ecx = (uintptr_t)(&l_1c);
            t66 = FDtHistIter_IsDone(t64, out_ecx, out_edx);
        }
        t67 = (*out_edx);
        if (((uint8_t)t66) == 0u)
        {
            edx = t67;
            edi = (uint32_t)ebx + 1u;
            loc_44 = l_44.f_0;
            goto L_1021872a;
        }
        edx = t67;
        edi = (uint32_t)ebx + 1u;
    E_10218886:;
    }
E_10218888:;
    t68 = ((struct o_102185d0_1 *)self)->a_0[0].f_42_2;
    t69 = *(uint16_t *)((unsigned char *)self + XI_BY(0x66, 0xca) + ((uint16_t)edi) * XI_BY(14, 26));
    t70 = *(uint16_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2) + ((uint16_t)edi) * XI_BY(14, 26));
    t71 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_76_2 = (uint16_t)((uint16_t)t71);
    ((struct o_102185d0_1 *)self)->a_0[3].f_78_2 = (uint16_t)((uint16_t)(t68 + ((uint16_t)(t69 + t70))));
    t72 = ((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_72_2 = (uint16_t)((uint16_t)(((uint16_t)t71) + t72));
    ((struct o_102185d0_1 *)self)->a_0[3].f_74_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_62_2 + ((uint16_t)(t68 + ((uint16_t)(t69 + t70))))));
    t73 = ((struct o_102185d0_1 *)self)->a_0[0].f_68_2;
    t74 = ((struct o_102185d0_1 *)self)->a_0[0].f_3e_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_7c_2 = (uint16_t)0u;
    t75 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_7a_2 = (uint16_t)((uint16_t)(((uint16_t)(t73 - t74)) - t75));
    *out_eax = (((((uint16_t)edi) * 8u) - ((uint16_t)edi)) & 0xffff0000u) | ((uint16_t)(t68 + ((uint16_t)(t69 + t70))));
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t73 - t74)) - t75));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t76 = (FDtBrowser_CurDepth((struct o_1010a4f0_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if (((uint16_t)t76) == 0u)
    {
        eax = t76;
        ecx = t77;
        edx = t78;
        loc_48 = l_48.f_0;
    }
    else
    {
        edx = t78;
    E_102188fa:;
        l_5c.f_0 = self + 0x52u;
        t79 = l_34;
        l_60.f_0 = (uintptr_t)t79;
        l_64.f_0 = self;
        *out_eax = (uintptr_t)t79;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self + 0x22eu;
            t80 = ((XI_AT(-104) FaqWndTextBox_DrawString(self, (uintptr_t)t79, self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t81 = (*out_ecx);
        t82 = (*out_edx);
        l_5c.f_0 = 0u;
        l_60.f_0 = 0u;
        t83 = ((struct o_102185d0_1 *)self)->a_0[3].f_78_2;
        ((struct o_102185d0_1 *)self)->a_0[3].f_84_2 = (uint16_t)0u;
        ((struct o_102185d0_1 *)self)->a_0[3].f_86_2 = (uint16_t)((uint16_t)t83);
        l_64.f_0 = 0u;
        ((struct o_102185d0_1 *)self)->a_0[3].f_80_2 = (uint16_t)((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
        l_68.f_0 = self + 0x23cu;
        l_6c.f_0 = self + 0x22eu;
        l_70.f_0 = (uintptr_t)(&l_3c);
        t84 = l_48.f_0;
        l_74.f_0 = t84;
        t85 = ((struct o_102185d0_1 *)self)->a_0[0].f_62_2;
        ((struct o_102185d0_1 *)self)->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t83) + t85));
        ((struct o_102185d0_1 *)self)->a_0[3].f_88_2 = (uint16_t)0x64u;
        ((struct o_102185d0_1 *)self)->a_0[3].f_8a_2 = (uint16_t)0u;
        *out_eax = (uintptr_t)(&l_3c);
        *out_edx = ((uint32_t)t82 & 0xffff0000u) | ((uint16_t)(((uint16_t)t83) + t85));
        {
            pnx_callee_eax = (*out_eax);
            t86 = (XI_AT(-120) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, self + 0x23cu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t84, (uintptr_t)(&l_3c), self + 0x22eu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t87 = (*out_ecx);
        t88 = (*out_edx);
        l_48.f_0 = t86;
        if (((struct o_102185d0_1 *)self)->a_0[0].f_14_2 != 0u)
        {
            eax = t86;
            ecx = t87;
            loc_48 = t86;
        }
        else
        {
            eax = t86;
            edx = t88;
            loc_48 = t86;
        E_1021895c:;
            l_5c.f_0 = 0u;
            l_60.f_0 = 1u;
            l_64.f_0 = self + 0x23cu;
            *out_eax = eax;
            t89 = (XI_AT(-104) FaqWndMainW_fixMousePointer(self, self + 0x23cu, 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
            t90 = (*out_ecx);
            eax = t89;
            ecx = t90;
            loc_48 = l_48.f_0;
        }
    E_10218967:;
        t91 = ((struct o_102185d0_1 *)self)->f_258_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)((uint32_t)t91)) * 2) = (uint16_t)0u;
        ((struct o_102185d0_1 *)self)->f_258_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->f_258_2 + 1u));
        edx = t91;
    }
E_1021897f:;
    t92 = ((struct o_102185d0_1 *)self)->a_0[3].f_7c_2;
    t93 = ((struct o_102185d0_1 *)self)->a_0[3].f_78_2;
    t94 = ((struct o_102185d0_1 *)self)->a_0[0].f_42_2;
    t95 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_92_2 = (uint16_t)((uint16_t)t95);
    ((struct o_102185d0_1 *)self)->f_250_2 = (uint16_t)((uint16_t)(t92 + ((uint16_t)(t93 + t94))));
    t96 = ((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_8e_2 = (uint16_t)((uint16_t)(((uint16_t)t95) + t96));
    ((struct o_102185d0_1 *)self)->a_0[3].f_90_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->a_0[0].f_62_2 + ((uint16_t)(t92 + ((uint16_t)(t93 + t94))))));
    l_5c.f_0 = self + 0x52u;
    t97 = l_30;
    l_60.f_0 = (uintptr_t)t97;
    l_64.f_0 = self;
    t98 = ((struct o_102185d0_1 *)self)->a_0[0].f_68_2;
    t99 = ((struct o_102185d0_1 *)self)->a_0[0].f_3e_2;
    t100 = ((struct o_102185d0_1 *)self)->a_0[0].f_3c_2;
    ((struct o_102185d0_1 *)self)->f_254_2 = (uint16_t)0u;
    ((struct o_102185d0_1 *)self)->f_252_2 = (uint16_t)((uint16_t)(((uint16_t)(t98 - t99)) - t100));
    *out_eax = (uintptr_t)t97;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t98 - t99)) - t100));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self + 0x24au;
        t101 = ((XI_AT(-104) FaqWndTextBox_DrawString(self, (uintptr_t)t97, self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t102 = (*out_ecx);
    t103 = (*out_edx);
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    t104 = ((struct o_102185d0_1 *)self)->f_250_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_84_2 = (uint16_t)0u;
    ((struct o_102185d0_1 *)self)->a_0[3].f_86_2 = (uint16_t)((uint16_t)t104);
    l_64.f_0 = 0xffffffffu;
    ((struct o_102185d0_1 *)self)->a_0[3].f_80_2 = (uint16_t)((struct o_102185d0_1 *)self)->a_0[0].f_60_2;
    l_68.f_0 = self + 0x23cu;
    l_6c.f_0 = self + 0x24au;
    l_70.f_0 = (uintptr_t)(&l_3c);
    t105 = l_48.f_0;
    l_74.f_0 = t105;
    t106 = ((struct o_102185d0_1 *)self)->a_0[0].f_62_2;
    ((struct o_102185d0_1 *)self)->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t104) + t106));
    ((struct o_102185d0_1 *)self)->a_0[3].f_88_2 = (uint16_t)0x64u;
    ((struct o_102185d0_1 *)self)->a_0[3].f_8a_2 = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_3c);
    *out_edx = ((uint32_t)t103 & 0xffff0000u) | ((uint16_t)(((uint16_t)t104) + t106));
    {
        pnx_callee_eax = (*out_eax);
        t107 = (XI_AT(-120) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, self + 0x23cu, 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t105, (uintptr_t)(&l_3c), self + 0x24au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t108 = (*out_edx);
    if (((int16_t)((struct o_102185d0_1 *)self)->a_0[0].f_14_2) >= 0)
    {
        ebx = t107;
    }
    else
    {
        eax = t107;
        edx = t108;
        ebx = t107;
    E_10218a33:;
        l_5c.f_0 = 0u;
        l_60.f_0 = 1u;
        l_64.f_0 = self + 0x23cu;
        (XI_AT(-104) FaqWndMainW_fixMousePointer(self, self + 0x23cu, 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
    }
E_10218a3e:;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + (((struct o_102185d0_1 *)self)->f_258_2) * 2) = (uint16_t)0xffffu;
    t109 = ((struct o_102185d0_1 *)self)->a_0[0].f_38_2;
    t110 = ((struct o_102185d0_1 *)self)->a_0[0].f_36_2;
    ((struct o_102185d0_1 *)self)->f_258_2 = (uint16_t)((uint16_t)(((struct o_102185d0_1 *)self)->f_258_2 + 1u));
    t111 = ((t109 + t110) + ((struct o_102185d0_1 *)self)->f_254_2) + ((uint32_t)((int16_t)((struct o_102185d0_1 *)self)->f_250_2));
    l_5c.f_0 = t111;
    *out_eax = t111;
    *out_edx = (uint32_t)((int16_t)((struct o_102185d0_1 *)self)->f_250_2);
    t112 = ((struct o_102185d0_1 *)self)->f_250_2;
    {
        pnx_callee_esi = (*out_esi);
        FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((struct o_10218020_0 *)self, t111, &pnx_callee_esi);
        t113 = 0u;
    }
    t114 = (uint32_t)(*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = t113;
        edx = t114;
    }
    else
    {
        eax = t113;
        edx = t114;
    E_10218a8a:;
        if ((((struct o_102185d0_1 *)self)->a_0[0].f_4b_1 & 0xfu) != 0u)
        {
        E_10218a90:;
            if (((uint16_t)ebx) == 0u)
            {
            E_10218a95:;
                *out_eax = eax;
                *out_edx = edx;
                t115 = FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                t116 = (*out_edx);
                ((struct o_102185d0_1 *)self)->a_0[0].f_4b_1 = (uint8_t)(((struct o_102185d0_1 *)self)->a_0[0].f_4b_1 & 0xf0u);
                eax = t115;
                edx = t116;
            }
        }
    }
E_10218aa0:;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return;
L_1021882f:;
E_1021882f:;
    eax = 0u;
    goto L_10218831;
    return;
}

#undef l_1c
#undef l_30
#undef l_34
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_drawNormalPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FaqWndMainW_drawNormalPage(((a0) == 0x10218637u ? 1u : (a0) == 0x10218667u ? 2u : (a0) == 0x102186dbu ? 3u : (a0) == 0x102186e0u ? 4u : (a0) == 0x102186e2u ? 5u : (a0) == 0x10218724u ? 6u : (a0) == 0x1021872au ? 7u : (a0) == 0x102187a0u ? 8u : (a0) == 0x102187a5u ? 9u : (a0) == 0x102187a7u ? 10u : (a0) == 0x10218814u ? 11u : (a0) == 0x10218828u ? 12u : (a0) == 0x1021882fu ? 13u : (a0) == 0x10218831u ? 14u : (a0) == 0x10218886u ? 15u : (a0) == 0x10218888u ? 16u : (a0) == 0x102188fau ? 17u : (a0) == 0x1021895cu ? 18u : (a0) == 0x10218967u ? 19u : (a0) == 0x1021897fu ? 20u : (a0) == 0x10218a33u ? 21u : (a0) == 0x10218a3eu ? 22u : (a0) == 0x10218a8au ? 23u : (a0) == 0x10218a90u ? 24u : (a0) == 0x10218a95u ? 25u : (a0) == 0x10218aa0u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102185d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
