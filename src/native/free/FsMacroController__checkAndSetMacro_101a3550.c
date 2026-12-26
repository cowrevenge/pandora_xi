/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController__checkAndSetMacro_101a3550.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMacroContainer_setPage_101a2890.h"

uint32_t FsMacroController__checkAndSetMacro(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInputCtrl_fn_10123a70(0x3eu, 0x59u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x59u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t4), 0u, (pnx_esp - 0x8u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t5;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5au, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5au, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t12 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t11), 2u, (pnx_esp - 0x8u));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = t12;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5bu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5bu, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t19 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t18), 4u, (pnx_esp - 0x8u));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
        esi = t19;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5cu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5cu, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t26 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t25), 6u, (pnx_esp - 0x8u));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        esi = t26;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t29 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5du, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5du, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t33 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t32), 8u, (pnx_esp - 0x8u));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
        esi = t33;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5eu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5eu, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t40 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t39), 0xau, (pnx_esp - 0x8u));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        esi = t40;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t43 = CTkInputCtrl_fn_10123a70(0x3eu, 0x5fu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x5fu, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t47 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t46), 0xcu, (pnx_esp - 0x8u));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
        esi = t47;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t50 = CTkInputCtrl_fn_10123a70(0x3eu, 0x60u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x60u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t54 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t53), 0xeu, (pnx_esp - 0x8u));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        eax = t54;
        ecx = t55;
        edx = t56;
        esi = t54;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t57 = CTkInputCtrl_fn_10123a70(0x3eu, 0x61u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x61u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_ecx);
    t59 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t61 = FsMacroContainer_setPage(XI_CAST(unsigned char *, t60), 0x10u, (pnx_esp - 0x8u));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
        esi = t61;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t64 = CTkInputCtrl_fn_10123a70(0x3eu, 0x58u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x58u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_edx);
    if ((uint8_t)t64 == 0u)
    {
        eax = t64;
        edx = t65;
    }
    else
    {
        edx = t65;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t66 = FsMacroContainer_setPage(XI_CAST(unsigned char *, xi_ld32(self + (4))), 0x12u, (pnx_esp - 0x8u));
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
        esi = t66;
    }
    if ((int32_t)esi < 0) goto L_101a36e1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a0u))) + (8)) == 0u) goto L_101a36bf;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a0u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x106627a0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t68 = (FsMPaletteOneMenu_fn_101a3d00(XI_CAST(struct FsMPaletteOneMenu *, ecx), 1u, eax, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t69 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t71 = (FsMPaletteTwoMenu_SetHelp(XI_CAST(unsigned char *, ecx), 1u, eax, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t72 = (*out_edx);
        t73 = (FsMPaletteTwoMenu_SetAnime(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106627a4u)))), 0u);
        eax = t73;
    }
    return (eax & 0xffffff00u) | 1u;
L_101a36e1: ;
    return eax & 0xffffff00u;
    return eax;
}
