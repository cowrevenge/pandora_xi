/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102017a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_ctor_102017a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "PartyInviteMenu_ctor_10201c90.h"
#include "YkWndParty_ctor_10205500.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndPartyLeader1_ctor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x60u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint32_t, 0x106643a8u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t3;
            esi = t1;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b078u));
            XI_GLOBAL(uint32_t, 0x106643a8u) = (uint32_t)(esi);
;
            ecx = t4;
            edx = t5;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643acu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = Allocator_Generic(0x40u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
            XI_GLOBAL(uint32_t, 0x106643acu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t8;
            esi = t6;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033b028u));
            XI_GLOBAL(uint32_t, 0x106643acu) = (uint32_t)(esi);
;
            ecx = t9;
            edx = t10;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643b0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t11 = Allocator_Generic(0x40u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0u)
        {
            ecx = t12;
            edx = t13;
            XI_GLOBAL(uint32_t, 0x106643b0u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t13;
            esi = t11;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033afd8u));
            XI_GLOBAL(uint32_t, 0x106643b0u) = (uint32_t)(esi);
;
            ecx = t14;
            edx = t15;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643b4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t16 = Allocator_Generic(0x89cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 == 0u)
        {
            ecx = t17;
            edx = t18;
            XI_GLOBAL(uint32_t, 0x106643b4u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t18;
            esi = t16;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = Yk_InitBase(XI_CAST(unsigned char *, esi), 0u, edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033af48u));
            XI_GLOBAL(uint32_t, 0x106643b4u) = (uint32_t)(esi);
;
            ecx = t19;
            edx = t20;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643b8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        t21 = Allocator_Generic(0x30u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0u)
        {
            ecx = t22;
            edx = t23;
            XI_GLOBAL(uint32_t, 0x106643b8u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t23;
            esi = t21;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033aef8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(2u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(2u));
            XI_GLOBAL(uint32_t, 0x106643b8u) = (uint32_t)(esi);
;
            ecx = t24;
            edx = t25;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643bcu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t26 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0u)
        {
            ecx = t27;
            edx = t28;
            XI_GLOBAL(uint32_t, 0x106643bcu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t28;
            esi = t26;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033aea8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(2u));
            xi_st8(XI_PTR(unsigned char *, esi) + (48), (uint8_t)(0u));
            XI_GLOBAL(uint32_t, 0x106643bcu) = (uint32_t)(esi);
;
            ecx = t29;
            edx = t30;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643c0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t31 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (t31 == 0u)
        {
            ecx = t32;
            edx = t33;
            XI_GLOBAL(uint32_t, 0x106643c0u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t33;
            esi = t31;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ae60u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x106643c0u) = (uint32_t)(esi);
;
            ecx = t34;
            edx = t35;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643c4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t36 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (t36 == 0u)
        {
            ecx = t37;
            edx = t38;
            XI_GLOBAL(uint32_t, 0x106643c4u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t38;
            esi = t36;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ae10u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(3u));
            XI_GLOBAL(uint32_t, 0x106643c4u) = (uint32_t)(esi);
;
            ecx = t39;
            edx = t40;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643c8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t41 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0u)
        {
            ecx = t42;
            edx = t43;
            XI_GLOBAL(uint32_t, 0x106643c8u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t43;
            esi = t41;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033adc0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(3u));
            XI_GLOBAL(uint32_t, 0x106643c8u) = (uint32_t)(esi);
;
            ecx = t44;
            edx = t45;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643ccu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t46 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t47 = (*out_ecx);
        t48 = (*out_edx);
        if (t46 == 0u)
        {
            ecx = t47;
            edx = t48;
            XI_GLOBAL(uint32_t, 0x106643ccu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t48;
            esi = t46;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t49 = (*out_ecx);
            t50 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ad70u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(3u));
            XI_GLOBAL(uint32_t, 0x106643ccu) = (uint32_t)(esi);
;
            ecx = t49;
            edx = t50;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643d0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t51 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        if (t51 == 0u)
        {
            ecx = t52;
            edx = t53;
            XI_GLOBAL(uint32_t, 0x106643d0u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t53;
            esi = t51;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t54 = (*out_ecx);
            t55 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ad20u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(3u));
            XI_GLOBAL(uint32_t, 0x106643d0u) = (uint32_t)(esi);
;
            ecx = t54;
            edx = t55;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643d4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t56 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        if (t56 == 0u)
        {
            ecx = t57;
            edx = t58;
            XI_GLOBAL(uint32_t, 0x106643d4u) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t58;
            esi = t56;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (YkWndParty_ctor(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t59 = (*out_ecx);
            t60 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033acd0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(3u));
            XI_GLOBAL(uint32_t, 0x106643d4u) = (uint32_t)(esi);
;
            ecx = t59;
            edx = t60;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106643d8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643d8u));
        goto L_10201a73;
    }
    pnx_esp = pnx_sp0_src - 0x10u;
    t61 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_edx);
    if (t61 == 0u)
    {
        eax = t61;
        goto L_10201a6d;
    }
    eax = t61;
    edx = t62;
    pnx_esp = pnx_sp0_src - 0x0u;
    t63 = (PartyInviteMenu_ctor(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    XI_GLOBAL(uint32_t, 0x106643d8u) = (uint32_t)(t63);
;
    return t63;
L_10201a6d: ;
    XI_GLOBAL(uint32_t, 0x106643d8u) = (uint32_t)(0u);
;
L_10201a73: ;
    return eax;
}
