/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_ctor_1020b500.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndSearchMain_fn_1020be90_1020be90.h"
#include "YkWndSearchMain_wraps_ClearWords_1020cc30.h"
#include "YkWndSearchMain_wraps_InitBase_1020ed00.h"
#include "YkWndSearchMenuZone_ctor_1020ba40.h"
#include "YkWndSearchMenu_ctor_1020c470.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndSearchMain_ctor(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    *out_eax = (uint32_t)(uintptr_t)(Yk_InitBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033b948u));
    if ((XI_GLOBAL(uint32_t, 0x10664498u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664498u));
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664498u));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10664498u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = (YkWndSearchMenu_ctor(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10664498u) = (uint32_t)(t6);
;
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066449cu)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t9 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            XI_GLOBAL(uint32_t, 0x1066449cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t9;
            edx = t11;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t12 = (YkWndSearchMain_wraps_ClearWords(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1066449cu) = (uint32_t)(t12);
;
            ecx = t13;
            edx = t14;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644a0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644a0u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t15 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            XI_GLOBAL(uint32_t, 0x106644a0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t15;
            edx = t17;
            esi = t15;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t18 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b900u));
            XI_GLOBAL(uint32_t, 0x106644a0u) = (uint32_t)(esi);
;
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a4u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t21 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
            XI_GLOBAL(uint32_t, 0x106644a4u) = (uint32_t)(0u);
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
            t25 = (*out_ecx);
            t26 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b8b8u));
            XI_GLOBAL(uint32_t, 0x106644a4u) = (uint32_t)(esi);
;
            eax = t24;
            ecx = t25;
            edx = t26;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644acu)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t27 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (t27 == 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            XI_GLOBAL(uint32_t, 0x106644acu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t27;
            edx = t29;
            esi = t27;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b870u));
            xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(1u));
            xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)(1u));
            XI_GLOBAL(uint32_t, 0x106644acu) = (uint32_t)(esi);
;
            eax = 1u;
            ecx = t30;
            edx = t31;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b0u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t32 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (t32 == 0u)
        {
            eax = t32;
            ecx = t33;
            edx = t34;
            XI_GLOBAL(uint32_t, 0x106644b0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t32;
            edx = t34;
            esi = t32;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t35 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b828u));
            XI_GLOBAL(uint32_t, 0x106644b0u) = (uint32_t)(esi);
;
            eax = t35;
            ecx = t36;
            edx = t37;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a8u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t38 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0u)
        {
            eax = t38;
            ecx = t39;
            edx = t40;
            XI_GLOBAL(uint32_t, 0x106644a8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t38;
            edx = t40;
            esi = t38;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t41 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b7e0u));
            XI_GLOBAL(uint32_t, 0x106644a8u) = (uint32_t)(esi);
;
            eax = t41;
            ecx = t42;
            edx = t43;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b4u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t44 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0u)
        {
            eax = t44;
            ecx = t45;
            edx = t46;
            XI_GLOBAL(uint32_t, 0x106644b4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t44;
            edx = t46;
            esi = t44;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t47 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t48 = (*out_ecx);
            t49 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b798u));
            XI_GLOBAL(uint32_t, 0x106644b4u) = (uint32_t)(esi);
;
            eax = t47;
            ecx = t48;
            edx = t49;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b8u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t50 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        if (t50 == 0u)
        {
            eax = t50;
            ecx = t51;
            edx = t52;
            XI_GLOBAL(uint32_t, 0x106644b8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t50;
            edx = t52;
            esi = t50;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t53 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t54 = (*out_ecx);
            t55 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b750u));
            XI_GLOBAL(uint32_t, 0x106644b8u) = (uint32_t)(esi);
;
            eax = t53;
            ecx = t54;
            edx = t55;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644bcu)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t56 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0u)
        {
            eax = t56;
            ecx = t57;
            edx = t58;
            XI_GLOBAL(uint32_t, 0x106644bcu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t56;
            edx = t58;
            esi = t56;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t59 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b708u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(0u));
            XI_GLOBAL(uint32_t, 0x106644bcu) = (uint32_t)(esi);
;
            eax = t59;
            ecx = t60;
            edx = t61;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t62 = Allocator_Generic(0x74u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        if (t62 == 0u)
        {
            eax = t62;
            ecx = t63;
            edx = t64;
            XI_GLOBAL(uint32_t, 0x106644c0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t62;
            edx = t64;
            *out_edi = 0xffffffffu;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t65 = (YkWndSearchMain_wraps_InitBase(eax, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t66 = (*out_ecx);
            t67 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106644c0u) = (uint32_t)(t65);
;
            eax = t65;
            ecx = t66;
            edx = t67;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c4u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t68 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t69 = (*out_ecx);
        t70 = (*out_edx);
        if (t68 == 0u)
        {
            eax = t68;
            ecx = t69;
            edx = t70;
            XI_GLOBAL(uint32_t, 0x106644c4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t68;
            edx = t70;
            esi = t68;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t71 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t72 = (*out_ecx);
            t73 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b6c0u));
            XI_GLOBAL(uint32_t, 0x106644c4u) = (uint32_t)(esi);
;
            eax = t71;
            ecx = t72;
            edx = t73;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c8u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t74 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t75 = (*out_ecx);
        t76 = (*out_edx);
        if (t74 == 0u)
        {
            eax = t74;
            ecx = t75;
            edx = t76;
            XI_GLOBAL(uint32_t, 0x106644c8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t74;
            edx = t76;
            esi = t74;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t77 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t78 = (*out_ecx);
            t79 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b678u));
            XI_GLOBAL(uint32_t, 0x106644c8u) = (uint32_t)(esi);
;
            eax = t77;
            ecx = t78;
            edx = t79;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644ccu)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t80 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t81 = (*out_ecx);
        t82 = (*out_edx);
        if (t80 == 0u)
        {
            eax = t80;
            ecx = t81;
            edx = t82;
            XI_GLOBAL(uint32_t, 0x106644ccu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t80;
            edx = t82;
            esi = t80;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t83 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t84 = (*out_ecx);
            t85 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b630u));
            XI_GLOBAL(uint32_t, 0x106644ccu) = (uint32_t)(esi);
;
            eax = t83;
            ecx = t84;
            edx = t85;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644d0u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t86 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        if (t86 == 0u)
        {
            eax = t86;
            ecx = t87;
            edx = t88;
            XI_GLOBAL(uint32_t, 0x106644d0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t86;
            edx = t88;
            esi = t86;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t89 = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t90 = (*out_ecx);
            t91 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b5e8u));
            XI_GLOBAL(uint32_t, 0x106644d0u) = (uint32_t)(esi);
;
            eax = t89;
            ecx = t90;
            edx = t91;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644d4u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t92 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t93 = (*out_ecx);
        t94 = (*out_edx);
        if (t92 == 0u)
        {
            ecx = t93;
            edx = t94;
            XI_GLOBAL(uint32_t, 0x106644d4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t92;
            edx = t94;
            esi = t92;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t95 = (*out_ecx);
            t96 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b5a0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)(0u));
            XI_GLOBAL(uint32_t, 0x106644d4u) = (uint32_t)(esi);
;
            ecx = t95;
            edx = t96;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644dcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644dcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644dcu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t97 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t98 = (*out_ecx);
        t99 = (*out_edx);
        if (t97 == 0u)
        {
            eax = t97;
            ecx = t98;
            edx = t99;
            XI_GLOBAL(uint32_t, 0x106644dcu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t97;
            ecx = t98;
            edx = t99;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0x284u));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
            xi_st16(XI_PTR(unsigned char *, eax) + (20), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, eax) + (18), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (23), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (24), (uint8_t)(0u));
            XI_GLOBAL(uint32_t, 0x106644dcu) = (uint32_t)(eax);
;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106644e0u)) == 0u)
    {
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t100 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t101 = (*out_edx);
        if (t100 == 0u)
        {
            edx = t101;
            XI_GLOBAL(uint32_t, 0x106644e0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t100;
            edx = t101;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t102 = (YkWndSearchMenuZone_ctor(XI_CAST(uint32_t *, eax), 0xeu, &pnx_callee_eax, &pnx_callee_ecx), 0u);
            t103 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x106644e0u) = (uint32_t)(t102);
;
            edx = t103;
        }
    }
    xi_st32(self + (2300), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x900u);
    eax = 0u;
    ecx = 0xau;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (uint32_t)(uintptr_t)((YkWndSearchMain_fn_1020be90((struct YkWndSearchMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
