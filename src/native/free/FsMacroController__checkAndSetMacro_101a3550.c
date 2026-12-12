/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController__checkAndSetMacro_101a3550.h"
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"

uint32_t FsMacroController__checkAndSetMacro(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x59u, 1u, 0xffffffffu);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = 0xffffffffu;
    }
    else
    {
        edx = t3;
        *out_edx = edx;
        t4 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0u);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t5;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5au, 1u, 0xffffffffu);
    t9 = in_ecx;
    t10 = machine_edx;
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        edx = t10;
        *out_edx = edx;
        t11 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(2u);
        t13 = in_ecx;
        t14 = machine_edx;
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = t12;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5bu, 1u, 0xffffffffu);
    t16 = in_ecx;
    t17 = machine_edx;
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    else
    {
        edx = t17;
        *out_edx = edx;
        t18 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t19 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(4u);
        t20 = in_ecx;
        t21 = machine_edx;
        eax = t19;
        ecx = t20;
        edx = t21;
        esi = t19;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t22 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5cu, 1u, 0xffffffffu);
    t23 = in_ecx;
    t24 = machine_edx;
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    else
    {
        edx = t24;
        *out_edx = edx;
        t25 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t26 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(6u);
        t27 = in_ecx;
        t28 = machine_edx;
        eax = t26;
        ecx = t27;
        edx = t28;
        esi = t26;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t29 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5du, 1u, 0xffffffffu);
    t30 = in_ecx;
    t31 = machine_edx;
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    else
    {
        edx = t31;
        *out_edx = edx;
        t32 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t33 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(8u);
        t34 = in_ecx;
        t35 = machine_edx;
        eax = t33;
        ecx = t34;
        edx = t35;
        esi = t33;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t36 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5eu, 1u, 0xffffffffu);
    t37 = in_ecx;
    t38 = machine_edx;
    if ((uint8_t)t36 == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
        *out_edx = edx;
        t39 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t40 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0xau);
        t41 = in_ecx;
        t42 = machine_edx;
        eax = t40;
        ecx = t41;
        edx = t42;
        esi = t40;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t43 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x5fu, 1u, 0xffffffffu);
    t44 = in_ecx;
    t45 = machine_edx;
    if ((uint8_t)t43 == 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    }
    else
    {
        edx = t45;
        *out_edx = edx;
        t46 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t47 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0xcu);
        t48 = in_ecx;
        t49 = machine_edx;
        eax = t47;
        ecx = t48;
        edx = t49;
        esi = t47;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t50 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x60u, 1u, 0xffffffffu);
    t51 = in_ecx;
    t52 = machine_edx;
    if ((uint8_t)t50 == 0u)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
    }
    else
    {
        edx = t52;
        *out_edx = edx;
        t53 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t54 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0xeu);
        t55 = in_ecx;
        t56 = machine_edx;
        eax = t54;
        ecx = t55;
        edx = t56;
        esi = t54;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t57 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x61u, 1u, 0xffffffffu);
    t58 = in_ecx;
    t59 = machine_edx;
    if ((uint8_t)t57 == 0u)
    {
        eax = t57;
        ecx = t58;
        edx = t59;
    }
    else
    {
        edx = t59;
        *out_edx = edx;
        t60 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t61 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0x10u);
        t62 = in_ecx;
        t63 = machine_edx;
        eax = t61;
        ecx = t62;
        edx = t63;
        esi = t61;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t64 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x58u, 1u, 0xffffffffu);
    t65 = machine_edx;
    if ((uint8_t)t64 == 0u)
    {
        eax = t64;
        edx = t65;
    }
    else
    {
        edx = t65;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t66 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a2890u)(0x12u);
        t67 = machine_edx;
        eax = t66;
        edx = t67;
        esi = t66;
    }
    if ((int32_t)esi < 0) goto L_101a36e1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a0u))) + (8)) == 0u) goto L_101a36bf;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a0u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x106627a0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t68 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a3d00u)(1u);
    t69 = machine_edx;
    t70 = (FsMPaletteOneMenu_SetAnime(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627a0u)))), 0u);
    return (t70 & 0xffffff00u) | 1u;
L_101a36bf: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a4u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a4u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a4u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x106627a4u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t71 = (FsMPaletteTwoMenu_SetHelp(XI_CAST(unsigned char *, ecx), 1u, eax, 0u, ecx, 0u, machine_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t72 = machine_edx;
        t73 = (FsMPaletteTwoMenu_SetAnime(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627a4u)))), 0u);
        eax = t73;
    }
    return (eax & 0xffffff00u) | 1u;
L_101a36e1: ;
    return eax & 0xffffff00u;
    return eax;
}
