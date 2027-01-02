/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10219b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_10219b80.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "StringPageDestroyAll_10152f20.h"

void FaqWndMainW_FaqWndMainW_drawFinalPage(uint32_t pnx_entry, struct o_10219b80_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10219b80_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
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
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-8)))
#else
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
    struct o_10005a40_v6146 l_20;
    struct o_100016c0_v840 l_1c;
    struct x_menu_conf1 *l_14;
    struct x_menu_conf1 *l_10;
    struct x_menu_conf1 *l_8;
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
    uintptr_t loc_20;
    struct x_menu_conf1 *t1;
    struct x_menu_conf1 *t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_102194a0_11 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10219b80_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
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
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    struct x_menu_conf1 *t4;
    uint32_t t40;
    struct x_menu_conf1 *t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    struct o_10219b80_1 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    struct o_102194a0_11 *t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct x_menu_conf1 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_10219b80_1 *t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    struct x_menu_conf1 *t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uint32_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10219bdb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10219c0b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10219d31;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10219d3d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10219dbe;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10219e1a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10219e26;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10219e40;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10219ef5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10219f00;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10219f4c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10219f52;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10219f57;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10219f62;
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
    t1 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)((struct o_10219b80_1 *)(*out_ecx)), 0x79u, (*out_edx), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = ((struct o_10219b80_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_3c.f_0 = 0x7au;
    l_40.f_0 = 9u;
    l_14 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)((struct o_10219b80_1 *)(*out_ecx)), 0x7au, (*out_edx), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx));
    t5 = ((struct o_10219b80_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_44.f_0 = 0x7cu;
    l_48.f_0 = 9u;
    l_10 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_10219b80_1 *)(*out_ecx)), 0x7cu, (*out_edx), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_10219b80_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_4c.f_0 = 0x7du;
    l_50.f_0 = 9u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = ((struct x_menu_conf1 *)StringPageDestroyAll((void *)((struct o_10219b80_1 *)(*out_ecx)), 0x7du, (*out_edx), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx));
    t11 = (uintptr_t)((struct o_10219b80_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_54.f_0 = 0x7eu;
    l_58.f_0 = 9u;
    l_8 = t10;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_10219b80_1 *)(*out_ecx)), 0x7eu, (*out_edx), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = ((struct o_102194a0_11 *)arg_0x4);
    FDtBrowser_CurNode((struct o_1010a4d0_0 *)t15);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = t16;
        edx = t17;
        ebx = t7;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ebx = t7;
    E_10219bdb:;
        t18 = ((struct o_10025260_v42 *)eax)->f_4;
        l_1c.f_0 = t18;
        l_34.f_0 = (uintptr_t)(&l_1c);
        t19 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_1c.f_4) = t19;
        *out_eax = (uintptr_t)(&l_1c);
        t20 = FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct o_10218560_0 *)self, (struct o_100ad950_2 *)(&l_1c));
        t21 = (*out_edx);
        t22 = self->a_0[0].f_4a_2;
        self->a_0[0].f_4a_2 = (uint16_t)((uint16_t)(((((uint32_t)t20 << 8u) ^ t22) & 0xf00u) ^ t22));
        eax = t20;
        ecx = ((((uint32_t)t20 << 8u) ^ t22) & 0xf00u) ^ (((uint32_t)in_ebp & 0xffff0000u) | t22);
        edx = t21;
    }
E_10219c0b:;
    t23 = self->a_0[0].f_50_2;
    t24 = self->a_0[0].f_48_2;
    self->a_0[0].f_26_2 = (uint16_t)((uint16_t)t24);
    t25 = self->a_0[0].f_44_2;
    self->a_0[0].f_64_2 = (uint16_t)((uint16_t)t25);
    self->a_0[0].f_66_2 = (uint16_t)((uint16_t)(((uint16_t)t23) + ((uint16_t)t24)));
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    l_38.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
    t26 = self->a_0[0].f_52_2;
    self->a_0[0].f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t25) + t26));
    l_3c.f_0 = (uintptr_t)self;
    self->a_0[0].f_62_2 = (uint16_t)((uint16_t)(self->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)t23) + ((uint16_t)t24)))));
    t27 = self->a_0[0].f_5a_2;
    t28 = self->a_0[0].f_46_2;
    t29 = self->a_0[0].f_44_2;
    self->a_0[0].f_6a_2 = (uint16_t)0u;
    self->a_0[0].f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t27 - t28)) - t29));
    self->a_0[0].f_72_2 = (uint16_t)0u;
    self->a_0[0].f_74_2 = (uint16_t)0u;
    t30 = self->a_0[0].f_60_2;
    self->a_0[0].f_6e_2 = (uint16_t)((uint16_t)t30);
    t31 = self->a_0[0].f_62_2;
    self->a_0[0].f_70_2 = (uint16_t)((uint16_t)t31);
    t32 = self->a_0[0].f_68_2;
    self->a_0[0].f_76_2 = (uint16_t)((uint16_t)t32);
    self->a_0[0].f_78_2 = (uint16_t)0u;
    *out_eax = ((((uint32_t)eax | t23) | t30) & 0xffff0000u) | t32;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t31;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_6c_4 + 2));
        t33 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)ebx), (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    t36 = self->a_0[0].f_74_2;
    t37 = self->a_0[0].f_42_2;
    t38 = self->a_0[0].f_3c_2;
    self->f_258_2 = (uint16_t)0u;
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    t39 = self->a_0[0].f_78_2;
    self->a_0[0].f_80_2 = (uint16_t)((uint16_t)t38);
    self->a_0[0].f_82_2 = (uint16_t)((uint16_t)(t39 + ((uint16_t)(t36 + t37))));
    t40 = self->a_0[0].f_60_2;
    self->a_0[0].f_7c_2 = (uint16_t)((uint16_t)(((uint16_t)t38) + t40));
    t41 = l_8;
    self->a_0[0].f_7e_2 = (uint16_t)((uint16_t)(self->a_0[0].f_62_2 + ((uint16_t)(t39 + ((uint16_t)(t36 + t37))))));
    l_38.f_0 = (uintptr_t)t41;
    l_3c.f_0 = (uintptr_t)self;
    t42 = self->a_0[0].f_68_2;
    t43 = self->a_0[0].f_3c_2;
    t44 = self->a_0[0].f_3e_2;
    self->a_0[0].f_86_2 = (uint16_t)0u;
    self->a_0[0].f_84_2 = (uint16_t)((uint16_t)(((uint16_t)(t42 - t43)) - t44));
    *out_eax = (uintptr_t)t41;
    *out_edx = ((uint32_t)t35 & 0xffff0000u) | ((uint16_t)(((uint16_t)(t42 - t43)) - t44));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&self->a_0[0].f_7c_4);
        t45 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t41, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    t47 = self->a_0[0].f_82_2;
    self->a_0[3].f_84_2 = (uint16_t)0u;
    self->a_0[3].f_86_2 = (uint16_t)((uint16_t)t47);
    l_34.f_0 = 0u;
    t48 = self->a_0[0].f_60_2;
    self->a_0[3].f_80_2 = (uint16_t)((uint16_t)t48);
    l_38.f_0 = 0u;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
    l_44.f_0 = (uintptr_t)(&self->a_0[0].f_7c_4);
    t49 = self->a_0[0].f_62_2;
    self->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t47) + t49));
    l_48.f_0 = (uintptr_t)(&l_1c);
    self->a_0[3].f_8a_2 = (uint16_t)0u;
    l_4c.f_0 = 0u;
    self->a_0[3].f_88_2 = (uint16_t)0x64u;
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = (((uint32_t)t46 | t48) & 0xffff0000u) | ((uint16_t)(((uint16_t)t47) + t49));
    {
        pnx_callee_eax = (*out_eax);
        t50 = (XI_AT(-80) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), 0u, (uintptr_t)(&l_1c), (uintptr_t)(&self->a_0[0].f_7c_4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t51 = (*out_edx);
    l_20.f_0 = t50;
    if (((int16_t)self->a_0[0].f_14_2) <= 0)
    {
        eax = t50;
        edx = t51;
        loc_20 = t50;
    }
    else
    {
        eax = t50;
        edx = t51;
        loc_20 = t50;
    E_10219d31:;
        l_34.f_0 = 0u;
        l_38.f_0 = 1u;
        l_3c.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
        *out_eax = eax;
        *out_edx = edx;
        t52 = (XI_AT(-64) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
        loc_20 = l_20.f_0;
    }
E_10219d3d:;
    t54 = self->f_258_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)t54) * 2) = (uint16_t)1u;
    t55 = self->a_0[0].f_86_2;
    t56 = self->a_0[0].f_42_2;
    t57 = self->a_0[0].f_3c_2;
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t58 = self->a_0[0].f_82_2;
    self->a_0[3].f_76_2 = (uint16_t)((uint16_t)t57);
    self->a_0[3].f_78_2 = (uint16_t)((uint16_t)(t58 + ((uint16_t)(t55 + t56))));
    t59 = self->a_0[0].f_60_2;
    self->a_0[3].f_72_2 = (uint16_t)((uint16_t)(((uint16_t)t57) + t59));
    self->a_0[3].f_74_2 = (uint16_t)((uint16_t)(self->a_0[0].f_62_2 + ((uint16_t)(t58 + ((uint16_t)(t55 + t56))))));
    t60 = ((struct o_102194a0_11 *)arg_0x4);
    t61 = self->a_0[0].f_68_2;
    t62 = self->a_0[0].f_3c_2;
    self->a_0[3].f_7c_2 = (uint16_t)0u;
    t63 = self->a_0[0].f_3e_2;
    self->a_0[3].f_7a_2 = (uint16_t)((uint16_t)(((uint16_t)(t61 - t62)) - t63));
    *out_eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t58 + ((uint16_t)(t55 + t56))));
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t61 - t62)) - t63));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t64 = (FDtBrowser_CurDepth((struct o_1010a4f0_0 *)t60, &pnx_callee_eax), pnx_callee_eax);
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (((uint16_t)t64) == 0u)
    {
        eax = t64;
        ecx = t65;
        edx = t66;
        loc_20 = l_20.f_0;
    }
    else
    {
        edx = t66;
    E_10219dbe:;
        l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
        t67 = l_14;
        l_38.f_0 = (uintptr_t)t67;
        l_3c.f_0 = (uintptr_t)self;
        *out_eax = (uintptr_t)t67;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
            t68 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t67, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t69 = (*out_edx);
        t70 = self->a_0[3].f_78_2;
        self->a_0[3].f_84_2 = (uint16_t)0u;
        self->a_0[3].f_86_2 = (uint16_t)((uint16_t)t70);
        l_34.f_0 = 0u;
        t71 = self->a_0[0].f_60_2;
        self->a_0[3].f_80_2 = (uint16_t)((uint16_t)t71);
        l_38.f_0 = 0u;
        t72 = self->a_0[0].f_62_2;
        self->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t70) + t72));
        l_3c.f_0 = 0u;
        self->a_0[3].f_8a_2 = (uint16_t)0u;
        l_40.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
        l_44.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
        l_48.f_0 = (uintptr_t)(&l_1c);
        t73 = l_20.f_0;
        l_4c.f_0 = t73;
        self->a_0[3].f_88_2 = (uint16_t)0x64u;
        *out_eax = (uintptr_t)(&l_1c);
        *out_edx = (((uint32_t)t69 | t71) & 0xffff0000u) | ((uint16_t)(((uint16_t)t70) + t72));
        {
            pnx_callee_eax = (*out_eax);
            t74 = (XI_AT(-80) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(&self->a_0[3].f_80_4), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t73, (uintptr_t)(&l_1c), (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        l_20.f_0 = t74;
        if (self->a_0[0].f_14_2 != 0u)
        {
            eax = t74;
            ecx = t75;
            loc_20 = t74;
        }
        else
        {
            eax = t74;
            edx = t76;
            loc_20 = t74;
        E_10219e1a:;
            l_34.f_0 = 0u;
            l_38.f_0 = 1u;
            l_3c.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
            *out_eax = eax;
            t77 = (XI_AT(-64) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
            t78 = (*out_ecx);
            eax = t77;
            ecx = t78;
            loc_20 = l_20.f_0;
        }
    E_10219e26:;
        t79 = self->f_258_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)((uint32_t)t79)) * 2) = (uint16_t)0u;
        self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
        edx = t79;
    }
E_10219e40:;
    t80 = ((uint32_t)ecx & 0xffff0000u) | self->a_0[0].f_3c_2;
    t81 = self->a_0[3].f_78_2;
    t82 = self->a_0[0].f_42_2;
    arg_0x4 = t80;
    l_34.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2));
    t83 = self->a_0[3].f_7c_2;
    self->a_0[3].f_92_2 = (uint16_t)((uint16_t)t80);
    self->f_250_2 = (uint16_t)((uint16_t)(t83 + ((uint16_t)(t81 + t82))));
    self->a_0[3].f_8e_2 = (uint16_t)((uint16_t)(self->a_0[0].f_60_2 + ((uint16_t)((uint32_t)arg_0x4))));
    t84 = l_10;
    t85 = self->a_0[0].f_62_2;
    self->a_0[3].f_90_2 = (uint16_t)((uint16_t)(t85 + ((uint16_t)(t83 + ((uint16_t)(t81 + t82))))));
    l_38.f_0 = (uintptr_t)t84;
    l_3c.f_0 = (uintptr_t)self;
    t86 = self->a_0[0].f_68_2;
    t87 = self->a_0[0].f_3c_2;
    t88 = self->a_0[0].f_3e_2;
    self->f_254_2 = (uint16_t)0u;
    self->f_252_2 = (uint16_t)((uint16_t)(((uint16_t)(t86 - t87)) - t88));
    *out_eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint16_t)(t86 - t87)) - t88));
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(t85 + ((uint16_t)(t83 + ((uint16_t)(t81 + t82))))));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
        t89 = ((XI_AT(-64) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t84, (uintptr_t)(((unsigned char *)&self->a_0[0].f_50_4 + 2)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    t92 = self->f_250_2;
    self->a_0[3].f_84_2 = (uint16_t)0u;
    self->a_0[3].f_86_2 = (uint16_t)((uint16_t)t92);
    l_34.f_0 = 0u;
    self->a_0[3].f_80_2 = (uint16_t)self->a_0[0].f_60_2;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0xffffffffu;
    l_40.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
    l_44.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
    t93 = l_20.f_0;
    self->a_0[3].f_82_2 = (uint16_t)((uint16_t)(((uint16_t)t92) + self->a_0[0].f_62_2));
    l_48.f_0 = (uintptr_t)(&l_1c);
    l_4c.f_0 = t93;
    self->a_0[3].f_88_2 = (uint16_t)0x64u;
    self->a_0[3].f_8a_2 = (uint16_t)0u;
    *out_eax = t93;
    *out_edx = (uintptr_t)(&l_1c);
    {
        pnx_callee_eax = (*out_eax);
        t94 = (XI_AT(-80) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(&self->a_0[3].f_80_4), 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t93, (uintptr_t)(&l_1c), (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t95 = (*out_edx);
    if (((int16_t)self->a_0[0].f_14_2) >= 0)
    {
        ebx = t94;
    }
    else
    {
        eax = t94;
        edx = t95;
        ebx = t94;
    E_10219ef5:;
        l_34.f_0 = 0u;
        l_38.f_0 = 1u;
        l_3c.f_0 = (uintptr_t)(&self->a_0[3].f_80_4);
        (XI_AT(-64) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(&self->a_0[3].f_80_4), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
    }
E_10219f00:;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + (self->f_258_2) * 2) = (uint16_t)0xffffu;
    t96 = self->f_250_2;
    t97 = self->a_0[0].f_38_2;
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t98 = ((t97 + ((uint32_t)((int16_t)t96))) + self->f_254_2) + self->a_0[0].f_48_2;
    l_34.f_0 = t98;
    *out_eax = self->f_254_2;
    *out_edx = t98;
    t99 = self->f_254_2;
    {
        pnx_callee_esi = (*out_esi);
        FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((struct o_10218020_0 *)self, t98, &pnx_callee_esi);
        t100 = 0u;
    }
    t101 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
    {
        eax = t100;
        edx = t101;
    E_10219f4c:;
        if ((self->a_0[0].f_4b_1 & 0xfu) != 0u)
        {
        E_10219f52:;
            if (((uint16_t)ebx) == 0u)
            {
            E_10219f57:;
                FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                self->a_0[0].f_4b_1 = (uint8_t)(self->a_0[0].f_4b_1 & 0xf0u);
            }
        }
    }
E_10219f62:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_drawFinalPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) FaqWndMainW_FaqWndMainW_drawFinalPage(((a0) == 0x10219bdbu ? 1u : (a0) == 0x10219c0bu ? 2u : (a0) == 0x10219d31u ? 3u : (a0) == 0x10219d3du ? 4u : (a0) == 0x10219dbeu ? 5u : (a0) == 0x10219e1au ? 6u : (a0) == 0x10219e26u ? 7u : (a0) == 0x10219e40u ? 8u : (a0) == 0x10219ef5u ? 9u : (a0) == 0x10219f00u ? 10u : (a0) == 0x10219f4cu ? 11u : (a0) == 0x10219f52u ? 12u : (a0) == 0x10219f57u ? 13u : (a0) == 0x10219f62u ? 14u : 0u), (struct o_10219b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10219b80_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
