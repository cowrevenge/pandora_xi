/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102194a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_drawLastPage_102194a0.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "StringPageDestroyAll_10152f20.h"

void FaqWndMainW_drawLastPage(uint32_t pnx_entry, struct o_102194a0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102194a0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100016c0_v840 l_20;
    struct o_10005a40_v6732 l_18;
    struct x_menu_conf1 *l_14;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_38;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102194a0_1 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_102194a0_11 *t18;
    uintptr_t t19;
    struct o_102194a0_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    struct x_menu_conf1 *t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    struct o_102194a0_11 *t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    struct o_102194a0_1 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    struct x_menu_conf1 *t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_102194a0_1 *t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            loc_38 = l_38.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10219504;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10219534;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_102195a8;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_102195ad;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_102195af;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1021961c;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10219623;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_38 = l_38.f_0;
            goto E_10219628;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1021967b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            goto E_10219686;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1021974c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            goto E_10219757;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102197a3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102197a9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102197ae;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_102197b9;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_34.f_0 = 0x79u;
    l_38.f_0 = 9u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x79u, (*out_edx), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_102194a0_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_3c.f_0 = 0x7au;
    l_40.f_0 = 9u;
    l_18.f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x7au, (*out_edx), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx));
    t5 = ((struct o_102194a0_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_44.f_0 = 0x7cu;
    l_48.f_0 = 9u;
    l_14 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x7cu, (*out_edx), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_102194a0_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_4c.f_0 = 0x7du;
    l_50.f_0 = 9u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x7du, (*out_edx), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_102194a0_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_54.f_0 = 0x7eu;
    l_58.f_0 = 9u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x7eu, (*out_edx), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (uintptr_t)((struct o_102194a0_1 *)(*out_ecx));
    t15 = (*out_edx);
    l_5c.f_0 = 0x7bu;
    l_60.f_0 = 9u;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)((struct o_102194a0_1 *)(*out_ecx)), 0x7bu, (*out_edx), 9u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    l_4.f_0 = t16;
    *out_edx = t17;
    t18 = ((struct o_102194a0_11 *)arg_0x4);
    t19 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)t18);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = t20;
        edx = t21;
        ebx = t19;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ebx = t19;
    E_10219504:;
        t22 = ((struct o_10025260_v42 *)eax)->f_4;
        l_20.f_0 = t22;
        l_34.f_0 = (uintptr_t)(&l_20);
        t23 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_20.f_4) = t23;
        *out_eax = (uintptr_t)(&l_20);
        t24 = FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct o_10218560_0 *)self, (struct o_100ad950_2 *)(&l_20));
        t25 = (*out_edx);
        t26 = self->a_0[0].f_4a_2;
        self->a_0[0].f_4a_2 = (uint16_t)((uint16_t)(((((uint32_t)t24 << 8u) ^ t26) & 0xf00u) ^ t26));
        eax = t24;
        ecx = ((((uint32_t)t24 << 8u) ^ t26) & 0xf00u) ^ (((uint32_t)in_edi & 0xffff0000u) | t26);
        edx = t25;
    }
E_10219534:;
    t27 = self->a_0[0].f_50_2;
    t28 = self->a_0[0].f_48_2;
    self->a_0[0].f_26_2 = (uint16_t)((uint16_t)t28);
    t29 = self->a_0[0].f_44_2;
    self->a_0[0].f_64_2 = (uint16_t)((uint16_t)t29);
    self->a_0[0].f_66_2 = (uint16_t)((uint16_t)(((uint16_t)t27) + ((uint16_t)t28)));
    t30 = self->a_0[0].f_52_2;
    self->a_0[0].f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t29) + t30));
    self->a_0[0].f_62_2 = (uint16_t)((uint16_t)(self->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)t27) + ((uint16_t)t28)))));
    t31 = self->a_0[0].f_5a_2;
    t32 = self->a_0[0].f_46_2;
    t33 = self->a_0[0].f_44_2;
    self->a_0[0].f_6a_2 = (uint16_t)0u;
    self->a_0[0].f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t31 - t32)) - t33));
    self->a_0[0].f_72_2 = (uint16_t)0u;
    self->a_0[0].f_74_2 = (uint16_t)0u;
    t34 = self->a_0[0].f_60_2;
    self->a_0[0].f_6e_2 = (uint16_t)((uint16_t)t34);
    t35 = self->a_0[0].f_62_2;
    self->a_0[0].f_70_2 = (uint16_t)((uint16_t)t35);
    self->a_0[0].f_76_2 = (uint16_t)self->a_0[0].f_68_2;
    self->a_0[0].f_78_2 = (uint16_t)0u;
    if (((struct o_10028cd0_v255 *)ebx)->f_14 == 0u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | t35;
    E_102195ad:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10028cd0_v255 *)ebx)->f_14;
        edx = ((uint32_t)edx & 0xffff0000u) | t35;
    E_102195a8:;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_102195af:;
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    l_38.f_0 = (uintptr_t)((struct x_menu_conf1 *)eax);
    l_3c.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_6c_4 + 2));
        t36 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)eax), (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = self->a_0[0].f_74_2;
    t40 = self->a_0[0].f_42_2;
    t41 = self->a_0[0].f_3c_2;
    self->f_258_2 = (uint16_t)0u;
    t42 = self->a_0[0].f_78_2;
    self->a_0[3].f_76_2 = (uint16_t)((uint16_t)t41);
    self->a_0[3].f_78_2 = (uint16_t)((uint16_t)(t42 + ((uint16_t)(t39 + t40))));
    t43 = self->a_0[0].f_60_2;
    self->a_0[3].f_72_2 = (uint16_t)((uint16_t)(((uint16_t)t41) + t43));
    self->a_0[3].f_74_2 = (uint16_t)((uint16_t)(self->a_0[0].f_62_2 + ((uint16_t)(t42 + ((uint16_t)(t39 + t40))))));
    t44 = ((struct o_102194a0_11 *)arg_0x4);
    t45 = self->a_0[0].f_68_2;
    t46 = self->a_0[0].f_3c_2;
    self->a_0[3].f_7c_2 = (uint16_t)0u;
    t47 = self->a_0[0].f_3e_2;
    self->a_0[3].f_7a_2 = (uint16_t)((uint16_t)(((uint16_t)(t45 - t46)) - t47));
    *out_eax = ((uint32_t)t36 & 0xffff0000u) | ((uint16_t)(t42 + ((uint16_t)(t39 + t40))));
    *out_edx = ((uint32_t)t38 & 0xffff0000u) | ((uint16_t)(((uint16_t)(t45 - t46)) - t47));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t48 = (FDtBrowser_CurDepth((struct o_1010a4f0_0 *)t44, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t49 = (uint32_t)(*out_edx);
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    if (((uint16_t)t48) == 0u)
    {
        eax = t48;
    E_10219623:;
        t51 = l_4.f_0;
        l_38.f_0 = t51;
        edx = t51;
        loc_38 = t51;
    }
    else
    {
        edx = t49;
    E_1021961c:;
        t50 = l_18.f_0;
        l_38.f_0 = t50;
        eax = t50;
        loc_38 = t50;
    }
E_10219628:;
    l_3c.f_0 = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
        t52 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)loc_38), (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    t55 = self->a_0[3].f_78_2;
    self->a_0[3].f_86_2 = (uint16_t)((uint16_t)t55);
    self->a_0[3].f_84_2 = (uint16_t)0u;
    l_3c.f_0 = 0u;
    self->a_0[3].f_80_2 = (uint16_t)self->a_0[0].f_60_2;
    l_40.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
    l_44.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
    t56 = self->a_0[0].f_62_2;
    self->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t55) + t56));
    l_48.f_0 = (uintptr_t)(&l_20);
    self->a_0[3].f_8a_2 = (uint16_t)0u;
    l_4c.f_0 = 0u;
    self->a_0[3].f_88_2 = (uint16_t)0x64u;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = ((uint32_t)t54 & 0xffff0000u) | ((uint16_t)(((uint16_t)t55) + t56));
    {
        pnx_callee_eax = (*out_eax);
        t57 = (XI_AT(-80) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(&self->a_0[3].f_80_4), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), 0u, (uintptr_t)(&l_20), (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (*out_edx);
    t59 = self->a_0[0].f_14_2;
    arg_0x4 = t57;
    if (((uint16_t)t59) != 0u)
    {
        eax = t57;
        edx = t58;
    }
    else
    {
        eax = t57;
        edx = t58;
    E_1021967b:;
        l_34.f_0 = 0u;
        l_38.f_0 = 1u;
        l_3c.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
        *out_eax = eax;
        *out_edx = edx;
        t60 = (XI_AT(-64) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
    }
E_10219686:;
    t62 = self->f_258_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)t62) * 2) = (uint16_t)0u;
    t63 = self->a_0[3].f_78_2;
    t64 = self->a_0[0].f_42_2;
    t65 = self->a_0[0].f_3c_2;
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t66 = self->a_0[3].f_7c_2;
    self->a_0[3].f_92_2 = (uint16_t)((uint16_t)t65);
    self->f_250_2 = (uint16_t)((uint16_t)(t66 + ((uint16_t)(t63 + t64))));
    t67 = self->a_0[0].f_60_2;
    self->a_0[3].f_8e_2 = (uint16_t)((uint16_t)(((uint16_t)t65) + t67));
    self->a_0[3].f_90_2 = (uint16_t)((uint16_t)(self->a_0[0].f_62_2 + ((uint16_t)(t66 + ((uint16_t)(t63 + t64))))));
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    t68 = l_14;
    l_38.f_0 = (uintptr_t)t68;
    l_3c.f_0 = (uintptr_t)self;
    t69 = self->a_0[0].f_68_2;
    t70 = self->a_0[0].f_3c_2;
    t71 = self->a_0[0].f_3e_2;
    self->f_254_2 = (uint16_t)0u;
    self->f_252_2 = (uint16_t)((uint16_t)(((uint16_t)(t69 - t70)) - t71));
    *out_eax = (uintptr_t)t68;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t69 - t70)) - t71));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
        t72 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t68, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = self->f_250_2;
    self->a_0[3].f_84_2 = (uint16_t)0u;
    self->a_0[3].f_86_2 = (uint16_t)((uint16_t)t75);
    self->a_0[3].f_80_2 = (uint16_t)self->a_0[0].f_60_2;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0xffffffffu;
    l_40.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
    l_44.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
    l_48.f_0 = (uintptr_t)(&l_20);
    t76 = arg_0x4;
    l_4c.f_0 = t76;
    t77 = self->a_0[0].f_62_2;
    self->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t75) + t77));
    self->a_0[3].f_88_2 = (uint16_t)0x64u;
    self->a_0[3].f_8a_2 = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = ((uint32_t)t74 & 0xffff0000u) | ((uint16_t)(((uint16_t)t75) + t77));
    {
        pnx_callee_eax = (*out_eax);
        t78 = (XI_AT(-80) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(&self->a_0[3].f_80_4), 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t76, (uintptr_t)(&l_20), (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t79 = (*out_edx);
    if (((int16_t)self->a_0[0].f_14_2) >= 0)
    {
        ebx = t78;
    }
    else
    {
        eax = t78;
        edx = t79;
        ebx = t78;
    E_1021974c:;
        l_34.f_0 = 0u;
        l_38.f_0 = 1u;
        l_3c.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
        (XI_AT(-64) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
    }
E_10219757:;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + (self->f_258_2) * 2) = (uint16_t)0xffffu;
    t80 = self->a_0[0].f_38_2;
    t81 = self->a_0[0].f_48_2;
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t82 = ((t80 + t81) + self->f_254_2) + ((uint32_t)((int16_t)self->f_250_2));
    l_34.f_0 = t82;
    *out_eax = t82;
    *out_edx = (uint32_t)((int16_t)self->f_250_2);
    t83 = self->f_250_2;
    {
        pnx_callee_esi = (*out_esi);
        FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((struct o_10218020_0 *)self, t82, &pnx_callee_esi);
        t84 = 0u;
    }
    t85 = (uint32_t)(*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
    {
        eax = t84;
        edx = t85;
    E_102197a3:;
        if ((self->a_0[0].f_4b_1 & 0xfu) != 0u)
        {
        E_102197a9:;
            if (((uint16_t)ebx) == 0u)
            {
            E_102197ae:;
                FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                self->a_0[0].f_4b_1 = (uint8_t)(self->a_0[0].f_4b_1 & 0xf0u);
            }
        }
    }
E_102197b9:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
}

#undef l_14
#undef l_18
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
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_drawLastPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) FaqWndMainW_drawLastPage(((a0) == 0x10219504u ? 1u : (a0) == 0x10219534u ? 2u : (a0) == 0x102195a8u ? 3u : (a0) == 0x102195adu ? 4u : (a0) == 0x102195afu ? 5u : (a0) == 0x1021961cu ? 6u : (a0) == 0x10219623u ? 7u : (a0) == 0x10219628u ? 8u : (a0) == 0x1021967bu ? 9u : (a0) == 0x10219686u ? 10u : (a0) == 0x1021974cu ? 11u : (a0) == 0x10219757u ? 12u : (a0) == 0x102197a3u ? 13u : (a0) == 0x102197a9u ? 14u : (a0) == 0x102197aeu ? 15u : (a0) == 0x102197b9u ? 16u : 0u), (struct o_102194a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102194a0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
