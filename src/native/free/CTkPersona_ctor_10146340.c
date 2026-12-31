/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t CTkPersona_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st16(self + (20), (uint16_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st8(self + (30), (uint8_t)(0u));
    xi_st8(self + (31), (uint8_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10334928u));
    if ((XI_GLOBAL(uint32_t, 0x105783e0u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x105783e0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103348e0u));
            XI_GLOBAL(uint32_t, 0x105783e0u) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783e8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x105783e8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t8;
            edx = t10;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t11 = (CTkPersona_wraps_ClearWords_a(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x105783e8u) = (uint32_t)(t11);
;
            ecx = t12;
            edx = t13;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783ecu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t14 = Allocator_Generic(0x8cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            ecx = t15;
            edx = t16;
            XI_GLOBAL(uint32_t, 0x105783ecu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t14;
            edx = t16;
            esi = t14;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t17 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t18 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10333360u));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            *out_eax = (TargetMenu_Set(XI_CAST(unsigned char *, esi + 0x84u), 0u, 0u, 0u, 0u), 0u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334898u));
            XI_GLOBAL(uint32_t, 0x105783ecu) = (uint32_t)(esi);
;
            ecx = t19;
            edx = t20;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t21 = Allocator_Generic(0x60u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0u)
        {
            ecx = t22;
            edx = t23;
            XI_GLOBAL(uint32_t, 0x105783f0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t21;
            edx = t23;
            esi = t21;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t24 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t25 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10333360u));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            *out_eax = (TargetMenu_Set(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u), 0u);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334850u));
            XI_GLOBAL(uint32_t, 0x105783f0u) = (uint32_t)(esi);
;
            ecx = t26;
            edx = t27;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t28 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (t28 == 0u)
        {
            ecx = t29;
            edx = t30;
            XI_GLOBAL(uint32_t, 0x105783f4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t28;
            edx = t30;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t31 = (CTkPersonaBattle_ctor(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x105783f4u) = (uint32_t)(t31);
;
            ecx = t32;
            edx = t33;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t34 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 == 0u)
        {
            ecx = t35;
            edx = t36;
            XI_GLOBAL(uint32_t, 0x105783f8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t34;
            edx = t36;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t37 = (CTkPersona_wraps_ClearWords(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x105783f8u) = (uint32_t)(t37);
;
            ecx = t38;
            edx = t39;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105783fcu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t40 = Allocator_Generic(0x5cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if (t40 == 0u)
        {
            ecx = t41;
            edx = t42;
            XI_GLOBAL(uint32_t, 0x105783fcu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t40;
            edx = t42;
            esi = t40;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t43 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t44 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10333360u));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            *out_eax = (TargetMenu_Set(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u), 0u);
            t45 = (*out_ecx);
            t46 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334808u));
            XI_GLOBAL(uint32_t, 0x105783fcu) = (uint32_t)(esi);
;
            ecx = t45;
            edx = t46;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578400u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t47 = Allocator_Generic(0x84u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0u)
        {
            ecx = t48;
            edx = t49;
            XI_GLOBAL(uint32_t, 0x10578400u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t47;
            edx = t49;
            esi = t47;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t50 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t51 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10333360u));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            *out_eax = (TargetMenu_Set(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u), 0u);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103347c0u));
            XI_GLOBAL(uint32_t, 0x10578400u) = (uint32_t)(esi);
;
            ecx = t52;
            edx = t53;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578404u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t54 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        if (t54 == 0u)
        {
            ecx = t55;
            edx = t56;
            XI_GLOBAL(uint32_t, 0x10578404u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t56;
            esi = t54;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334778u));
            XI_GLOBAL(uint32_t, 0x10578404u) = (uint32_t)(esi);
;
            ecx = t57;
            edx = t58;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578408u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t59 = Allocator_Generic(0x6cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        if (t59 == 0u)
        {
            ecx = t60;
            edx = t61;
            XI_GLOBAL(uint32_t, 0x10578408u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t59;
            edx = t61;
            *out_edi = 0xffffffffu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t62 = (YkWndList_Construct(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10578408u) = (uint32_t)(t62);
;
            ecx = t63;
            edx = t64;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1057840cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t65 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if (t65 == 0u)
        {
            ecx = t66;
            edx = t67;
            XI_GLOBAL(uint32_t, 0x1057840cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t65;
            edx = t67;
            esi = t65;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t68 = (*out_ecx);
            t69 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334730u));
            XI_GLOBAL(uint32_t, 0x1057840cu) = (uint32_t)(esi);
;
            ecx = t68;
            edx = t69;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578410u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t70 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        if (t70 == 0u)
        {
            ecx = t71;
            edx = t72;
            XI_GLOBAL(uint32_t, 0x10578410u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t70;
            edx = t72;
            esi = t70;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103346e8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
            XI_GLOBAL(uint32_t, 0x10578410u) = (uint32_t)(esi);
;
            ecx = t73;
            edx = t74;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578414u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t75 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t76 = (*out_ecx);
        t77 = (*out_edx);
        if (t75 == 0u)
        {
            ecx = t76;
            edx = t77;
            XI_GLOBAL(uint32_t, 0x10578414u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t75;
            edx = t77;
            esi = t75;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t78 = (*out_ecx);
            t79 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103346a0u));
            XI_GLOBAL(uint32_t, 0x10578414u) = (uint32_t)(esi);
;
            ecx = t78;
            edx = t79;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578418u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t80 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t81 = (*out_ecx);
        t82 = (*out_edx);
        if (t80 == 0u)
        {
            ecx = t81;
            edx = t82;
            XI_GLOBAL(uint32_t, 0x10578418u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t82;
            esi = t80;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkPersona_wraps_ClearWords_a(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t83 = (*out_ecx);
            t84 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334658u));
            XI_GLOBAL(uint32_t, 0x10578418u) = (uint32_t)(esi);
;
            ecx = t83;
            edx = t84;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1057841cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t85 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        if (t85 == 0u)
        {
            ecx = t86;
            edx = t87;
            XI_GLOBAL(uint32_t, 0x1057841cu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t87;
            esi = t85;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t88 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t89 = (*out_edx);
            *out_eax = KaHelpMes_ctor(XI_CAST(unsigned char *, esi + 0x1cu), 0u, 0u, 0u, 0u, t88);
            t90 = (*out_ecx);
            t91 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334610u));
            XI_GLOBAL(uint32_t, 0x1057841cu) = (uint32_t)(esi);
;
            ecx = t90;
            edx = t91;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578424u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t92 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t93 = (*out_ecx);
        t94 = (*out_edx);
        if (t92 == 0u)
        {
            ecx = t93;
            edx = t94;
            XI_GLOBAL(uint32_t, 0x10578424u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t94;
            esi = t92;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t95 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t96 = (*out_edx);
            *out_eax = KaHelpMes_ctor(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u, t95);
            t97 = (*out_ecx);
            t98 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103345c8u));
            XI_GLOBAL(uint32_t, 0x10578424u) = (uint32_t)(esi);
;
            ecx = t97;
            edx = t98;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578420u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t99 = Allocator_Generic(0x5cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t100 = (*out_ecx);
        t101 = (*out_edx);
        if (t99 == 0u)
        {
            ecx = t100;
            edx = t101;
            XI_GLOBAL(uint32_t, 0x10578420u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t99;
            edx = t101;
            *out_edi = 0xffffffffu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t102 = (CTkPersona_ctor_step_InitBase_c(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t103 = (*out_ecx);
            t104 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10578420u) = (uint32_t)(t102);
;
            ecx = t103;
            edx = t104;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578428u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t105 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t106 = (*out_ecx);
        t107 = (*out_edx);
        if (t105 == 0u)
        {
            ecx = t106;
            edx = t107;
            XI_GLOBAL(uint32_t, 0x10578428u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t105;
            edx = t107;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t108 = (CTkPersona_wraps_Construct_b(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t109 = (*out_ecx);
            t110 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10578428u) = (uint32_t)(t108);
;
            ecx = t109;
            edx = t110;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1057842cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t111 = Allocator_Generic(0x64u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t112 = (*out_ecx);
        t113 = (*out_edx);
        if (t111 == 0u)
        {
            ecx = t112;
            edx = t113;
            XI_GLOBAL(uint32_t, 0x1057842cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t111;
            edx = t113;
            *out_edi = 0xffffffffu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t114 = (CTkPersona_ctor_step_InitBase_b(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t115 = (*out_ecx);
            t116 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1057842cu) = (uint32_t)(t114);
;
            ecx = t115;
            edx = t116;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10621900u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t117 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t118 = (*out_ecx);
        t119 = (*out_edx);
        if (t117 == 0u)
        {
            ecx = t118;
            edx = t119;
            XI_GLOBAL(uint32_t, 0x10621900u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t117;
            edx = t119;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t120 = (CTkPersona_wraps_Construct_a(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t121 = (*out_ecx);
            t122 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10621900u) = (uint32_t)(t120);
;
            ecx = t121;
            edx = t122;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578430u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t123 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t124 = (*out_ecx);
        t125 = (*out_edx);
        if (t123 == 0u)
        {
            ecx = t124;
            edx = t125;
            XI_GLOBAL(uint32_t, 0x10578430u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t125;
            esi = t123;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t126 = (*out_ecx);
            t127 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334580u));
            XI_GLOBAL(uint32_t, 0x10578430u) = (uint32_t)(esi);
;
            ecx = t126;
            edx = t127;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578438u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t128 = Allocator_Generic(0x44u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t129 = (*out_ecx);
        t130 = (*out_edx);
        if (t128 == 0u)
        {
            ecx = t129;
            edx = t130;
            XI_GLOBAL(uint32_t, 0x10578438u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t128;
            edx = t130;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t131 = (YkWindows_Init(eax, XI_CAST(uint32_t *, 0x10371888u), 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t132 = (*out_ecx);
            t133 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10578438u) = (uint32_t)(t131);
;
            ecx = t132;
            edx = t133;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1057843cu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t134 = Allocator_Generic(0x58u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t135 = (*out_ecx);
        t136 = (*out_edx);
        if (t134 == 0u)
        {
            ecx = t135;
            edx = t136;
            XI_GLOBAL(uint32_t, 0x1057843cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t134;
            edx = t136;
            *out_edi = 0xffffffffu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t137 = (CTkPersona_ctor_step_InitBase_a(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t138 = (*out_ecx);
            t139 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1057843cu) = (uint32_t)(t137);
;
            ecx = t138;
            edx = t139;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578440u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t140 = Allocator_Generic(0x5cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t141 = (*out_ecx);
        t142 = (*out_edx);
        if (t140 == 0u)
        {
            ecx = t141;
            edx = t142;
            XI_GLOBAL(uint32_t, 0x10578440u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t140;
            edx = t142;
            *out_edi = 0xffffffffu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t143 = (CTkPersona_ctor_step_InitBase(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t144 = (*out_ecx);
            t145 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10578440u) = (uint32_t)(t143);
;
            ecx = t144;
            edx = t145;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578444u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t146 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t147 = (*out_ecx);
        t148 = (*out_edx);
        if (t146 == 0u)
        {
            ecx = t147;
            edx = t148;
            XI_GLOBAL(uint32_t, 0x10578444u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t148;
            esi = t146;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t149 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t150 = (*out_edx);
            *out_eax = (TargetMenu_Set(XI_CAST(unsigned char *, esi + 0x14u), 0u, 0u, 0u, 0u), 0u);
            t151 = (*out_ecx);
            t152 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334538u));
            XI_GLOBAL(uint32_t, 0x10578444u) = (uint32_t)(esi);
;
            ecx = t151;
            edx = t152;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10578448u)) != 0u) goto L_10146920;
    pnx_esp = pnx_sp0_src - 0x10u;
    t153 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t154 = (*out_edx);
    if (t153 == 0u) goto L_1014691a;
    eax = t153;
    edx = t154;
    pnx_esp = pnx_sp0_src - 0x8u;
    t155 = (CTkPersona_wraps_Construct(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    XI_GLOBAL(uint32_t, 0x10578448u) = (uint32_t)(t155);
;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_1014691a: ;
    XI_GLOBAL(uint32_t, 0x10578448u) = (uint32_t)(0u);
;
L_10146920: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
