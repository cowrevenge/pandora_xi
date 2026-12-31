/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_ctor_101d9b10.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor_101d9e90.h"
#include "YkWndAuctionMain_ctor_step_InitBase_101d7c10.h"
#include "YkWndAuctionMain_wraps_InitBase_101d87a0.h"

uint32_t YkWndAuctionMain_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10338ba0u));
    if ((XI_GLOBAL(uint32_t, 0x10663404u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663404u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t5;
            esi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338b58u));
            XI_GLOBAL(uint32_t, 0x10663404u) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663408u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x10663408u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t10;
            esi = t8;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338b10u));
            XI_GLOBAL(uint32_t, 0x10663408u) = (uint32_t)(esi);
;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066340cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t13 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0u)
        {
            ecx = t14;
            edx = t15;
            XI_GLOBAL(uint32_t, 0x1066340cu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t15;
            esi = t13;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338ac8u));
            XI_GLOBAL(uint32_t, 0x1066340cu) = (uint32_t)(esi);
;
            ecx = t16;
            edx = t17;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663410u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t18 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0u)
        {
            ecx = t19;
            edx = t20;
            XI_GLOBAL(uint32_t, 0x10663410u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t20;
            esi = t18;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338a80u));
            XI_GLOBAL(uint32_t, 0x10663410u) = (uint32_t)(esi);
;
            ecx = t21;
            edx = t22;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663414u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t23 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0u)
        {
            ecx = t24;
            edx = t25;
            XI_GLOBAL(uint32_t, 0x10663414u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t25;
            esi = t23;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338a38u));
            XI_GLOBAL(uint32_t, 0x10663414u) = (uint32_t)(esi);
;
            ecx = t26;
            edx = t27;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663418u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t28 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (t28 == 0u)
        {
            ecx = t29;
            edx = t30;
            XI_GLOBAL(uint32_t, 0x10663418u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t30;
            esi = t28;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103389f0u));
            XI_GLOBAL(uint32_t, 0x10663418u) = (uint32_t)(esi);
;
            ecx = t31;
            edx = t32;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066341cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t33 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (t33 == 0u)
        {
            ecx = t34;
            edx = t35;
            XI_GLOBAL(uint32_t, 0x1066341cu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t35;
            esi = t33;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t36 = (*out_ecx);
            t37 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103389a8u));
            XI_GLOBAL(uint32_t, 0x1066341cu) = (uint32_t)(esi);
;
            ecx = t36;
            edx = t37;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663420u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t38 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        if (t38 == 0u)
        {
            ecx = t39;
            edx = t40;
            XI_GLOBAL(uint32_t, 0x10663420u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t40;
            esi = t38;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338960u));
            XI_GLOBAL(uint32_t, 0x10663420u) = (uint32_t)(esi);
;
            ecx = t41;
            edx = t42;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663424u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t43 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        if (t43 == 0u)
        {
            ecx = t44;
            edx = t45;
            XI_GLOBAL(uint32_t, 0x10663424u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t45;
            esi = t43;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t46 = (*out_ecx);
            t47 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338918u));
            XI_GLOBAL(uint32_t, 0x10663424u) = (uint32_t)(esi);
;
            ecx = t46;
            edx = t47;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663428u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t48 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x8ccu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        if (t48 == 0u)
        {
            ecx = t49;
            edx = t50;
            XI_GLOBAL(uint32_t, 0x10663428u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t48;
            edx = t50;
            *out_edi = 0u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t51 = (YkWndAuctionMain_ctor_step_InitBase(eax, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663428u) = (uint32_t)(t51);
;
            ecx = t52;
            edx = t53;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066342cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t54 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x8a0u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        if (t54 == 0u)
        {
            ecx = t55;
            edx = t56;
            XI_GLOBAL(uint32_t, 0x1066342cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t54;
            edx = t56;
            *out_edi = 0u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t57 = (YkWndAuctionMain_wraps_InitBase(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1066342cu) = (uint32_t)(t57);
;
            ecx = t58;
            edx = t59;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663430u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t60 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x1cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        if (t60 == 0u)
        {
            ecx = t61;
            edx = t62;
            XI_GLOBAL(uint32_t, 0x10663430u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t62;
            esi = t60;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103388d0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x10663430u) = (uint32_t)(esi);
;
            ecx = t63;
            edx = t64;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663434u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t65 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        if (t65 == 0u)
        {
            ecx = t66;
            edx = t67;
            XI_GLOBAL(uint32_t, 0x10663434u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t67;
            esi = t65;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (CTkMyRoom_fn_10144f40(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t68 = (*out_ecx);
            t69 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338888u));
            XI_GLOBAL(uint32_t, 0x10663434u) = (uint32_t)(esi);
;
            ecx = t68;
            edx = t69;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663438u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t70 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        if (t70 == 0u)
        {
            ecx = t71;
            edx = t72;
            XI_GLOBAL(uint32_t, 0x10663438u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t72;
            esi = t70;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338840u));
            XI_GLOBAL(uint32_t, 0x10663438u) = (uint32_t)(esi);
;
            ecx = t73;
            edx = t74;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066343cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t75 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t76 = (*out_ecx);
        t77 = (*out_edx);
        if (t75 == 0u)
        {
            ecx = t76;
            edx = t77;
            XI_GLOBAL(uint32_t, 0x1066343cu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t77;
            esi = t75;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            (YkWndAuctionMain_YkWndAuctionMain_call_helper_for_ctor(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t78 = (*out_ecx);
            t79 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103387f8u));
            XI_GLOBAL(uint32_t, 0x1066343cu) = (uint32_t)(esi);
;
            ecx = t78;
            edx = t79;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663440u)) != 0u) goto L_101d9e54;
    pnx_esp = pnx_sp0_src - 0xcu;
    t80 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 8u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    if (t80 == 0u) goto L_101d9e4e;
    eax = t80;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10338790u));
    XI_GLOBAL(uint32_t, 0x10663440u) = (uint32_t)(eax);
;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101d9e4e: ;
    XI_GLOBAL(uint32_t, 0x10663440u) = (uint32_t)(0u);
;
L_101d9e54: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
