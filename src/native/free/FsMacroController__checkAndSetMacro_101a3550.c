/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3550 */
#define XI_TYPED
#include "FsMacroController__checkAndSetMacro_101a3550.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "FsMPaletteOneMenu_SetAnime_101a3cf0.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMacroContainer_setPage_101a2890.h"

uint32_t FsMacroController__checkAndSetMacro(struct o_1001af60_v5 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        l_18.f_0 = 0x3eu;
        t1 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, in_eax, reg_ebx, (*out_edx), 0x59u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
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
        t4 = self->f_4;
        t5 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t4, 0u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t5;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t8 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        edx = t10;
        *out_edx = edx;
        t11 = self->f_4;
        t12 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t11, 2u));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = t12;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t15 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    else
    {
        edx = t17;
        *out_edx = edx;
        t18 = self->f_4;
        t19 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t18, 4u));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
        esi = t19;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t22 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    else
    {
        edx = t24;
        *out_edx = edx;
        t25 = self->f_4;
        t26 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t25, 6u));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        esi = t26;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t29 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    else
    {
        edx = t31;
        *out_edx = edx;
        t32 = self->f_4;
        t33 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t32, 8u));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
        esi = t33;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t36 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5eu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
        *out_edx = edx;
        t39 = self->f_4;
        t40 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t39, 0xau));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        esi = t40;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t43 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x5fu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((uint8_t)t43) == 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    }
    else
    {
        edx = t45;
        *out_edx = edx;
        t46 = self->f_4;
        t47 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t46, 0xcu));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
        esi = t47;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t50 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x60u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (((uint8_t)t50) == 0u)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
    }
    else
    {
        edx = t52;
        *out_edx = edx;
        t53 = self->f_4;
        t54 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t53, 0xeu));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        eax = t54;
        ecx = t55;
        edx = t56;
        esi = t54;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t57 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x61u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    if (((uint8_t)t57) == 0u)
    {
        eax = t57;
        ecx = t58;
        edx = t59;
    }
    else
    {
        edx = t59;
        *out_edx = edx;
        t60 = self->f_4;
        t61 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)t60, 0x10u));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
        esi = t61;
    }
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t64 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x58u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t65 = (*out_edx);
    if (((uint8_t)t64) == 0u)
    {
        eax = t64;
        edx = t65;
    }
    else
    {
        edx = t65;
        *out_edx = edx;
        t66 = (XI_AT(-16) FsMacroContainer_setPage((struct o_101a2890_0 *)self->f_4, 0x12u));
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
        esi = t66;
    }
    if (((int32_t)esi) < 0)
    {
        goto L_101a36e1;
    }
    if (g_106627a0->f_8 == 0)
    {
        goto L_101a36bf;
    }
    eax = g_106627a0->f_8;
    ecx = (uintptr_t)g_106627a0;
    *out_edx = edx;
    t68 = ((XI_AT(-8) FsMPaletteOneMenu_fn_101a3d00((struct o_101a3d00_0 *)((struct o_101a3550_v215 *)ecx), 1u, eax, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t69 = (*out_edx);
    t70 = FsMPaletteOneMenu_SetAnime((struct o_101a3cf0_0 *)g_106627a0, reg_eax);
    return ((uint32_t)t70 & 0xffffff00u) | 1u;
L_101a36bf:;
    if (g_106627a4->a_0[0].f_8_4 == 0)
    {
        eax = g_106627a4->a_0[0].f_8_4;
    }
    else
    {
        eax = g_106627a4->a_0[0].f_8_4;
        ecx = (uintptr_t)g_106627a4;
        *out_edx = edx;
        t71 = ((XI_AT(-8) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)ecx, 1u, eax, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t72 = (*out_edx);
        t73 = FsMPaletteTwoMenu_SetAnime((struct o_101a3cf0_0 *)g_106627a4, reg_eax);
        eax = t73;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101a36e1:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController__checkAndSetMacro(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsMacroController__checkAndSetMacro((struct o_1001af60_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
