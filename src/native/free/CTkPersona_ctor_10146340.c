/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersona_ctor_10146340.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "CTkPersonaBattle_ctor_10148430.h"
#include "CTkPersona_ctor_step_InitBase_1014ba60.h"
#include "CTkPersona_ctor_step_InitBase_a_1014b670.h"
#include "CTkPersona_ctor_step_InitBase_b_1014a7d0.h"
#include "CTkPersona_ctor_step_InitBase_c_1014a170.h"
#include "CTkPersona_wraps_ClearWords_10148640.h"
#include "CTkPersona_wraps_ClearWords_a_101475b0.h"
#include "CTkPersona_wraps_Construct_101615e0.h"
#include "CTkPersona_wraps_Construct_a_10161380.h"
#include "CTkPersona_wraps_Construct_b_10161110.h"
#include "KaHelpMes_ctor_10146960.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_Set_10146930.h"
#include "YkWindows_Init_10210da0.h"
#include "YkWndList_Construct_10148ed0.h"

uintptr_t CTkPersona_ctor(struct o_10146340_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    struct o_10146340_v444 *t105;
    uint32_t t106;
    uint32_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t110;
    struct o_10146340_v466 *t111;
    uint32_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uint32_t t116;
    struct o_10146340_v493 *t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uint32_t t122;
    struct o_1013aab0_0 *t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    struct o_10146340_v539 *t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uintptr_t t131;
    uint32_t t132;
    uint32_t t133;
    struct o_10146340_v564 *t134;
    uint32_t t135;
    uint32_t t136;
    uintptr_t t137;
    uint32_t t138;
    uint32_t t139;
    struct o_10146340_v59 *t14;
    struct o_10146340_v591 *t140;
    uint32_t t141;
    uint32_t t142;
    uintptr_t t143;
    uint32_t t144;
    uint32_t t145;
    struct o_10146340_v390 *t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uint32_t t15;
    uint32_t t150;
    uintptr_t t151;
    uint32_t t152;
    struct o_10146340_v444 *t153;
    uint32_t t154;
    uintptr_t t155;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_10146340_v86 *t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    struct x_YkWndAuctionMain *t28;
    uintptr_t t29;
    struct o_10146340_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    struct x_YkWndAuctionMain *t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    struct o_10146340_v162 *t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    struct o_10146340_v189 *t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    struct o_10146340_v216 *t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    struct o_10146340_v240 *t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    struct o_10146340_v267 *t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    struct o_10146340_v290 *t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    struct o_10146340_v267 *t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    struct o_10146340_v34 *t8;
    struct o_10146340_v337 *t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    struct o_10146340_v417 *t99;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_14_2 = (uint16_t)0u;
    self->a_0[0].f_16_2 = (uint16_t)0u;
    self->a_0[0].f_18_2 = (uint16_t)0u;
    self->a_0[0].f_1a_2 = (uint16_t)0u;
    self->a_0[0].f_1e_1 = (uint8_t)0u;
    self->a_0[0].f_1f_1 = (uint8_t)0u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10334928;
    if (g_105783e0 != 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = ((struct o_10146340_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            g_105783e0 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t5;
            esi = (uintptr_t)t3;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_t3 *)esi)->p_4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ((struct o_10146340_t3 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10146340_t3 *)esi)->f_8 = 0u;
            ((struct o_10146340_t3 *)esi)->f_c = (uint8_t)1u;
            ((struct o_10146340_t3 *)esi)->f_0 = (uintptr_t)c_103348e0;
            g_105783e0 = (struct o_100013c0_v109 *)((struct o_10146340_t3 *)esi);
            ecx = t6;
            edx = t7;
        }
    }
    if (g_105783e8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = ((struct o_10146340_v34 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            g_105783e8 = 0u;
        }
        else
        {
            eax = (uintptr_t)t8;
            edx = t10;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t11 = (CTkPersona_wraps_ClearWords_a((struct o_101475b0_0 *)((struct o_10146340_v34 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t12 = (*out_ecx);
            t13 = (uint32_t)(*out_edx);
            g_105783e8 = t11;
            ecx = t12;
            edx = t13;
        }
    }
    if (g_105783ec == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t14 = ((struct o_10146340_v59 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x8cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t15 = (uint32_t)(*out_ecx);
        t16 = (uint32_t)(*out_edx);
        if (t14 == 0)
        {
            ecx = t15;
            edx = t16;
            g_105783ec = 0;
        }
        else
        {
            eax = (uintptr_t)t14;
            edx = t16;
            esi = (uintptr_t)t14;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t17 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v59 *)esi)->p_4));
            t18 = (uint32_t)(*out_edx);
            ((struct o_10146340_v59 *)esi)->f_0 = (struct o_100224d0_v1167 *)c_10333360;
            ((struct o_10146340_v59 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_10146340_v59 *)esi)->f_8 = 0;
            ((struct o_10146340_v59 *)esi)->f_c = (uint8_t)1u;
            TargetMenu_Set((struct o_1003e450_2 *)(&((struct o_10146340_v59 *)esi)->p_84), 0u, 0u, 0u, 0u);
            t19 = (uint32_t)(*out_ecx);
            t20 = (uint32_t)(*out_edx);
            ((struct o_10146340_v59 *)esi)->f_0 = (struct o_100224d0_v1167 *)c_10334898;
            g_105783ec = (struct o_10146c60_v17 *)((struct o_10146340_v59 *)esi);
            ecx = t19;
            edx = t20;
        }
    }
    if (g_105783f0 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t21 = ((struct o_10146340_v86 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x60u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t22 = (uint32_t)(*out_ecx);
        t23 = (uint32_t)(*out_edx);
        if (t21 == 0)
        {
            ecx = t22;
            edx = t23;
            g_105783f0 = 0;
        }
        else
        {
            eax = (uintptr_t)t21;
            edx = t23;
            esi = (uintptr_t)t21;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t24 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v86 *)esi)->a_0[0].f_4_4));
            t25 = (uint32_t)(*out_edx);
            ((struct o_10146340_v86 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10333360;
            ((struct o_10146340_v86 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v86 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v86 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            TargetMenu_Set((struct o_1003e450_2 *)(&((struct o_10146340_v86 *)esi)->a_0[0].f_14_4), 0u, 0u, 0u, 0u);
            t26 = (uint32_t)(*out_ecx);
            t27 = (uint32_t)(*out_edx);
            ((struct o_10146340_v86 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334850;
            g_105783f0 = (struct o_100013c0_v109 *)((struct o_10146340_v86 *)esi);
            ecx = t26;
            edx = t27;
        }
    }
    if (g_105783f4 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t28 = ((struct x_YkWndAuctionMain *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t29 = (*out_ecx);
        t30 = (uint32_t)(*out_edx);
        if (t28 == 0)
        {
            ecx = t29;
            edx = t30;
            g_105783f4 = 0;
        }
        else
        {
            eax = (uintptr_t)t28;
            edx = t30;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t31 = (CTkPersonaBattle_ctor((struct o_10148430_0 *)((struct x_YkWndAuctionMain *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t32 = (*out_ecx);
            t33 = (uint32_t)(*out_edx);
            g_105783f4 = (struct o_100013c0_v109 *)t31;
            ecx = t32;
            edx = t33;
        }
    }
    if (g_105783f8 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t34 = ((struct x_YkWndAuctionMain *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        if (t34 == 0)
        {
            ecx = t35;
            edx = t36;
            g_105783f8 = 0;
        }
        else
        {
            eax = (uintptr_t)t34;
            edx = t36;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t37 = (CTkPersona_wraps_ClearWords((struct o_10148430_0 *)((struct x_YkWndAuctionMain *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t38 = (*out_ecx);
            t39 = (uint32_t)(*out_edx);
            g_105783f8 = (struct o_100013c0_v109 *)t37;
            ecx = t38;
            edx = t39;
        }
    }
    if (g_105783fc == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t40 = ((struct o_10146340_v162 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t41 = (uint32_t)(*out_ecx);
        t42 = (uint32_t)(*out_edx);
        if (t40 == 0)
        {
            ecx = t41;
            edx = t42;
            g_105783fc = 0;
        }
        else
        {
            eax = (uintptr_t)t40;
            edx = t42;
            esi = (uintptr_t)t40;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t43 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v162 *)esi)->a_0[0].f_4_4));
            t44 = (uint32_t)(*out_edx);
            ((struct o_10146340_v162 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10333360;
            ((struct o_10146340_v162 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v162 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v162 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            TargetMenu_Set((struct o_1003e450_2 *)(&((struct o_10146340_v162 *)esi)->a_0[0].f_14_4), 0u, 0u, 0u, 0u);
            t45 = (uint32_t)(*out_ecx);
            t46 = (uint32_t)(*out_edx);
            ((struct o_10146340_v162 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334808;
            g_105783fc = (struct o_100013c0_v109 *)((struct o_10146340_v162 *)esi);
            ecx = t45;
            edx = t46;
        }
    }
    if (g_10578400 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t47 = ((struct o_10146340_v189 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x84u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t48 = (uint32_t)(*out_ecx);
        t49 = (uint32_t)(*out_edx);
        if (t47 == 0)
        {
            ecx = t48;
            edx = t49;
            g_10578400 = 0;
        }
        else
        {
            eax = (uintptr_t)t47;
            edx = t49;
            esi = (uintptr_t)t47;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t50 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v189 *)esi)->a_0[0].f_4_4));
            t51 = (uint32_t)(*out_edx);
            ((struct o_10146340_v189 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10333360;
            ((struct o_10146340_v189 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v189 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v189 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            TargetMenu_Set((struct o_1003e450_2 *)(&((struct o_10146340_v189 *)esi)->a_0[0].f_14_4), 0u, 0u, 0u, 0u);
            t52 = (uint32_t)(*out_ecx);
            t53 = (uint32_t)(*out_edx);
            ((struct o_10146340_v189 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103347c0;
            g_10578400 = (struct o_100013c0_v109 *)((struct o_10146340_v189 *)esi);
            ecx = t52;
            edx = t53;
        }
    }
    if (g_10578404 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t54 = ((struct o_10146340_v216 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t55 = (*out_ecx);
        t56 = (uint32_t)(*out_edx);
        if (t54 == 0)
        {
            ecx = t55;
            edx = t56;
            g_10578404 = 0;
        }
        else
        {
            edx = t56;
            esi = (uintptr_t)t54;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10146340_v216 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t57 = (*out_ecx);
            t58 = (uint32_t)(*out_edx);
            ((struct o_10146340_v216 *)esi)->f_0 = (uintptr_t)c_10334778;
            g_10578404 = (struct o_100013c0_v109 *)((struct o_10146340_v216 *)esi);
            ecx = t57;
            edx = t58;
        }
    }
    if (g_10578408 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t59 = ((struct o_10146340_v240 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x6cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t60 = (uint32_t)(*out_ecx);
        t61 = (uint32_t)(*out_edx);
        if (t59 == 0)
        {
            ecx = t60;
            edx = t61;
            g_10578408 = 0;
        }
        else
        {
            eax = (uintptr_t)t59;
            edx = t61;
            *out_edi = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t62 = (YkWndList_Construct((uintptr_t)((struct o_10146340_v240 *)eax), reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t63 = (uint32_t)(*out_ecx);
            t64 = (uint32_t)(*out_edx);
            g_10578408 = (struct o_10146c60_v74 *)t62;
            ecx = t63;
            edx = t64;
        }
    }
    if (g_1057840c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t65 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t66 = (uint32_t)(*out_ecx);
        t67 = (uint32_t)(*out_edx);
        if (t65 == 0)
        {
            ecx = t66;
            edx = t67;
            g_1057840c = 0;
        }
        else
        {
            eax = (uintptr_t)t65;
            edx = t67;
            esi = (uintptr_t)t65;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t68 = (uint32_t)(*out_ecx);
            t69 = (uint32_t)(*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334730;
            g_1057840c = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            ecx = t68;
            edx = t69;
        }
    }
    if (g_10578410 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t70 = ((struct o_10146340_v290 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t71 = (uint32_t)(*out_ecx);
        t72 = (uint32_t)(*out_edx);
        if (t70 == 0)
        {
            ecx = t71;
            edx = t72;
            g_10578410 = 0;
        }
        else
        {
            eax = (uintptr_t)t70;
            edx = t72;
            esi = (uintptr_t)t70;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v290 *)esi)->a_0[0].f_4_4));
            t73 = (uint32_t)(*out_ecx);
            t74 = (uint32_t)(*out_edx);
            ((struct o_10146340_v290 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v290 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v290 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v290 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103346e8;
            ((struct o_10146340_v290 *)esi)->a_0[0].f_14_4 = 0xffffffffu;
            g_10578410 = (struct o_100013c0_v109 *)((struct o_10146340_v290 *)esi);
            ecx = t73;
            edx = t74;
        }
    }
    if (g_10578414 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t75 = ((struct o_10146340_v267 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t76 = (uint32_t)(*out_ecx);
        t77 = (uint32_t)(*out_edx);
        if (t75 == 0)
        {
            ecx = t76;
            edx = t77;
            g_10578414 = 0;
        }
        else
        {
            eax = (uintptr_t)t75;
            edx = t77;
            esi = (uintptr_t)t75;
            *out_edx = (uint32_t)edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_10146340_v267 *)esi)->a_0[0].f_4_4));
            t78 = (uint32_t)(*out_ecx);
            t79 = (uint32_t)(*out_edx);
            ((struct o_10146340_v267 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_8_4 = 0u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            ((struct o_10146340_v267 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103346a0;
            g_10578414 = (struct o_100013c0_v109 *)((struct o_10146340_v267 *)esi);
            ecx = t78;
            edx = t79;
        }
    }
    if (g_10578418 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t80 = ((struct o_10146340_v337 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t81 = (*out_ecx);
        t82 = (uint32_t)(*out_edx);
        if (t80 == 0)
        {
            ecx = t81;
            edx = t82;
            g_10578418 = 0;
        }
        else
        {
            edx = t82;
            esi = (uintptr_t)t80;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                (CTkPersona_wraps_ClearWords_a((struct o_101475b0_0 *)((struct o_10146340_v337 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t83 = (*out_ecx);
            t84 = (uint32_t)(*out_edx);
            ((struct o_10146340_v337 *)esi)->f_0 = (uintptr_t)c_10334658;
            g_10578418 = (struct o_10146c60_v105 *)((struct o_10146340_v337 *)esi);
            ecx = t83;
            edx = t84;
        }
    }
    if (g_1057841c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t85 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t86 = (*out_ecx);
        t87 = (uint32_t)(*out_edx);
        if (t85 == 0)
        {
            ecx = t86;
            edx = t87;
            g_1057841c = 0u;
        }
        else
        {
            edx = t87;
            esi = t85;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t88 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t89 = (uint32_t)(*out_edx);
            KaHelpMes_ctor((struct o_1003e450_2 *)(esi + 0x1cu), 0u, 0u, 0u, 0u, t88);
            t90 = (*out_ecx);
            t91 = (uint32_t)(*out_edx);
            ((struct o_10146340_v363 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334610;
            g_1057841c = esi;
            ecx = t90;
            edx = t91;
        }
    }
    if (g_10578424 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t92 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t93 = (*out_ecx);
        t94 = (uint32_t)(*out_edx);
        if (t92 == 0)
        {
            ecx = t93;
            edx = t94;
            g_10578424 = 0;
        }
        else
        {
            edx = t94;
            esi = t92;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t95 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t96 = (uint32_t)(*out_edx);
            KaHelpMes_ctor((struct o_1003e450_2 *)(esi + 0x14u), 0u, 0u, 0u, 0u, t95);
            t97 = (*out_ecx);
            t98 = (uint32_t)(*out_edx);
            ((struct o_10146340_v390 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103345c8;
            g_10578424 = (struct o_100013c0_v109 *)esi;
            ecx = t97;
            edx = t98;
        }
    }
    if (g_10578420 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t99 = ((struct o_10146340_v417 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t100 = (uint32_t)(*out_ecx);
        t101 = (uint32_t)(*out_edx);
        if (t99 == 0)
        {
            ecx = t100;
            edx = t101;
            g_10578420 = 0;
        }
        else
        {
            eax = (uintptr_t)t99;
            edx = t101;
            *out_edi = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t102 = (CTkPersona_ctor_step_InitBase_c((uintptr_t)((struct o_10146340_v417 *)eax), reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t103 = (uint32_t)(*out_ecx);
            t104 = (uint32_t)(*out_edx);
            g_10578420 = (struct o_10146c60_v121 *)t102;
            ecx = t103;
            edx = t104;
        }
    }
    if (g_10578428 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t105 = ((struct o_10146340_v444 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t106 = (uint32_t)(*out_ecx);
        t107 = (uint32_t)(*out_edx);
        if (t105 == 0)
        {
            ecx = t106;
            edx = t107;
            g_10578428 = 0u;
        }
        else
        {
            eax = (uintptr_t)t105;
            edx = t107;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t108 = (CTkPersona_wraps_Construct_b((struct o_10161110_0 *)((struct o_10146340_v444 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t109 = (uint32_t)(*out_ecx);
            t110 = (uint32_t)(*out_edx);
            g_10578428 = t108;
            ecx = t109;
            edx = t110;
        }
    }
    if (g_1057842c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t111 = ((struct o_10146340_v466 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x64u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t112 = (uint32_t)(*out_ecx);
        t113 = (uint32_t)(*out_edx);
        if (t111 == 0)
        {
            ecx = t112;
            edx = t113;
            g_1057842c = 0u;
        }
        else
        {
            eax = (uintptr_t)t111;
            edx = t113;
            *out_edi = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t114 = (CTkPersona_ctor_step_InitBase_b((uintptr_t)((struct o_10146340_v466 *)eax), reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t115 = (uint32_t)(*out_ecx);
            t116 = (uint32_t)(*out_edx);
            g_1057842c = t114;
            ecx = t115;
            edx = t116;
        }
    }
    if (g_10621900 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t117 = ((struct o_10146340_v493 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t118 = (uint32_t)(*out_ecx);
        t119 = (uint32_t)(*out_edx);
        if (t117 == 0)
        {
            ecx = t118;
            edx = t119;
            g_10621900 = 0;
        }
        else
        {
            eax = (uintptr_t)t117;
            edx = t119;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t120 = (CTkPersona_wraps_Construct_a((struct o_10161380_0 *)((struct o_10146340_v493 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t121 = (uint32_t)(*out_ecx);
            t122 = (uint32_t)(*out_edx);
            g_10621900 = (struct o_10146c60_v153 *)t120;
            ecx = t121;
            edx = t122;
        }
    }
    if (g_10578430 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t123 = ((struct o_1013aab0_0 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t124 = (*out_ecx);
        t125 = (uint32_t)(*out_edx);
        if (t123 == 0)
        {
            ecx = t124;
            edx = t125;
            g_10578430 = 0;
        }
        else
        {
            edx = t125;
            esi = (uintptr_t)t123;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_1013aab0_0 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t126 = (*out_ecx);
            t127 = (uint32_t)(*out_edx);
            ((struct o_1013aab0_0 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334580;
            g_10578430 = (struct o_100013c0_v109 *)((struct o_1013aab0_0 *)esi);
            ecx = t126;
            edx = t127;
        }
    }
    if (g_10578438 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t128 = ((struct o_10146340_v539 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x44u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t129 = (uint32_t)(*out_ecx);
        t130 = (uint32_t)(*out_edx);
        if (t128 == 0)
        {
            ecx = t129;
            edx = t130;
            g_10578438 = 0u;
        }
        else
        {
            eax = (uintptr_t)t128;
            edx = t130;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t131 = ((XI_AT(-28) YkWindows_Init((struct o_10210da0_0 *)((struct o_10146340_v539 *)eax), (struct o_1000f790_1 *)(&g_10371888), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t132 = (uint32_t)(*out_ecx);
            t133 = (uint32_t)(*out_edx);
            g_10578438 = t131;
            ecx = t132;
            edx = t133;
        }
    }
    if (g_1057843c == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t134 = ((struct o_10146340_v564 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t135 = (uint32_t)(*out_ecx);
        t136 = (uint32_t)(*out_edx);
        if (t134 == 0)
        {
            ecx = t135;
            edx = t136;
            g_1057843c = 0;
        }
        else
        {
            eax = (uintptr_t)t134;
            edx = t136;
            *out_edi = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t137 = (CTkPersona_ctor_step_InitBase_a((uintptr_t)((struct o_10146340_v564 *)eax), reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t138 = (uint32_t)(*out_ecx);
            t139 = (uint32_t)(*out_edx);
            g_1057843c = (struct o_100013c0_v109 *)t137;
            ecx = t138;
            edx = t139;
        }
    }
    if (g_10578440 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t140 = ((struct o_10146340_v591 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x5cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t141 = (uint32_t)(*out_ecx);
        t142 = (uint32_t)(*out_edx);
        if (t140 == 0)
        {
            ecx = t141;
            edx = t142;
            g_10578440 = 0u;
        }
        else
        {
            eax = (uintptr_t)t140;
            edx = t142;
            *out_edi = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t143 = (CTkPersona_ctor_step_InitBase((uintptr_t)((struct o_10146340_v591 *)eax), reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t144 = (uint32_t)(*out_ecx);
            t145 = (uint32_t)(*out_edx);
            g_10578440 = t143;
            ecx = t144;
            edx = t145;
        }
    }
    if (g_10578444 == 0)
    {
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t146 = ((struct o_10146340_v390 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t147 = (*out_ecx);
        t148 = (uint32_t)(*out_edx);
        if (t146 == 0)
        {
            ecx = t147;
            edx = t148;
            g_10578444 = 0;
        }
        else
        {
            edx = t148;
            esi = (uintptr_t)t146;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t149 = (CTkMyRoom_fn_10144f40((struct o_10144f40_0 *)((struct o_10146340_v390 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t150 = (uint32_t)(*out_edx);
            TargetMenu_Set((struct o_1003e450_2 *)(&((struct o_10146340_v390 *)esi)->a_0[0].f_14_4), 0u, 0u, 0u, 0u);
            t151 = (*out_ecx);
            t152 = (uint32_t)(*out_edx);
            ((struct o_10146340_v390 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10334538;
            g_10578444 = (struct o_100013c0_v109 *)((struct o_10146340_v390 *)esi);
            ecx = t151;
            edx = t152;
        }
    }
    if (g_10578448 != 0)
    {
        goto L_10146920;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t153 = ((struct o_10146340_v444 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t154 = (uint32_t)(*out_edx);
    if (t153 == 0)
    {
        goto L_1014691a;
    }
    eax = (uintptr_t)t153;
    edx = t154;
    {
        pnx_callee_eax = (*out_eax);
        t155 = (CTkPersona_wraps_Construct((struct o_10161110_0 *)((struct o_10146340_v444 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    g_10578448 = t155;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_1014691a:;
    g_10578448 = 0u;
L_10146920:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkPersona_ctor((struct o_10146340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
