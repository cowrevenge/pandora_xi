/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197be0 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_OnKeyDown_10197be0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t FsChatFilterConfigMenu_OnKeyDown(struct o_10197be0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_10197be0_v46 *edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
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
    uint32_t t49;
    uintptr_t t5;
    struct o_10005a40_v6773 *t50;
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
    struct o_10197be0_v46 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t9;
    uint32_t zf;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10197ea7;
    }
    ebx = self->f_8->f_88;
    edi = self->f_8;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ecx = 0u;
            goto L_10197c0c;
        case 1:
            ecx = 1u;
            goto L_10197c4c;
        case 2:
            ;
        case 24:
            goto L_10197da8;
        case 3:
            ;
        case 23:
            goto L_10197d1a;
        case 4:
            goto L_10197d00;
        case 8:
            goto L_10197e91;
        case 21:
            ecx = 6u;
            goto L_10197cc6;
        case 22:
            goto L_10197c86;
        case 26:
            goto L_10197e31;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_10197ea7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10197c0c:;
    if (((uint16_t)arg2) != 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10197ea2;
    }
    if (((int32_t)((uint32_t)self->f_18 + 0xeu)) >= ((int32_t)self->f_14))
    {
        eax = self->f_18;
        edx = (uint32_t)self->f_18 + 0xeu;
    }
    else
    {
        eax = self->f_18;
        ecx = self->f_14;
        edx = (uint32_t)self->f_18 + 0xeu;
        self->f_18 = (uint32_t)((uint32_t)eax + 1u);
        ((struct o_10056ef0_0 *)ebx)->f_14 = (uint32_t)((uint32_t)eax + 1u);
        *out_eax = (uint32_t)eax + 1u;
        *out_edx = edx;
        t78 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    }
    t80 = (uintptr_t)self->f_8;
    *out_ebx = ebx;
    *out_edx = edx;
    t81 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t80, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t82 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t82;
    {
        pnx_callee_eax = (*out_eax);
        t83 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t80, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t84 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t84;
    return t83;
L_10197c4c:;
    if (((uint16_t)arg2) != 0x10u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10197ea2;
    }
    if (((int32_t)self->f_18) <= 0)
    {
        eax = self->f_18;
        edx = in_edx;
    }
    else
    {
        eax = self->f_18;
        self->f_18 = (uint32_t)((uint32_t)eax - 1u);
        ((struct o_10056ef0_0 *)ebx)->f_14 = (uint32_t)((uint32_t)eax - 1u);
        *out_eax = (uint32_t)eax - 1u;
        *out_edx = in_edx;
        t71 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
    }
    t73 = (uintptr_t)self->f_8;
    *out_ebx = ebx;
    *out_edx = edx;
    t74 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t73, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t75 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t75;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t73, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t77 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t77;
    return t76;
L_10197c86:;
    if (((int32_t)((uint32_t)self->f_18 + 0xeu)) >= ((int32_t)self->f_14))
    {
        eax = self->f_18;
        edx = self->f_14;
        goto L_10197ea7;
    }
    eax = self->f_18;
    ecx = (uint32_t)self->f_18 + 0xeu;
    edx = self->f_14;
    self->f_18 = (uint32_t)((uint32_t)eax + 1u);
    *out_eax = (uint32_t)eax + 1u;
    *out_edx = edx;
    t63 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t64 = (*out_edx);
    t65 = self->f_8;
    t66 = ((uint32_t)t64 & 0xffff0000u) | ((uint16_t)(t65->f_4c_2 - 1u));
    *out_ebx = ebx;
    *out_edx = t66;
    t67 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t65, in_af, in_cf, in_df, t63, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, t66, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t68 = (*out_edx);
    *out_edi = (uintptr_t)t65;
    *out_edx = t68;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t65, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t69 = (*out_edx);
    t70 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t70;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t69;
    return t70;
L_10197cc6:;
    if (((int32_t)self->f_18) <= 0)
    {
        eax = self->f_18;
        edx = in_edx;
        goto L_10197ea7;
    }
    eax = self->f_18;
    self->f_18 = (uint32_t)((uint32_t)eax - 1u);
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = in_edx;
    t54 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    t57 = ((uint32_t)t55 & 0xffff0000u) | ((uint16_t)(self->f_8->f_4c_2 + 1u));
    t58 = (uintptr_t)self->f_8;
    *out_ebx = ebx;
    *out_edx = t56;
    t59 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t58, in_af, in_cf, in_df, t54, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, t57, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t60 = (*out_edx);
    *out_edi = t58;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t58, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t62;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t62;
    return t61;
L_10197d00:;
    t49 = (((uint32_t)((int16_t)arg2)) + (uint32_t)self->f_18) - 1u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = self->f_18;
    t50 = self->f_0;
    t51 = self->f_18;
    t52 = XI_CALL_AT(-12, (uintptr_t)t50->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t49);
    t53 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t53;
    return t52;
L_10197d1a:;
    if (((int32_t)((uint32_t)self->f_18 - 0xeu)) < 0)
    {
        eax = (uint32_t)self->f_18 - 0xeu;
        ecx = self->f_18;
        goto L_10197d58;
    }
    eax = (uint32_t)self->f_18 - 0xeu;
    self->f_18 = eax;
    if (((uint16_t)arg2) == 0x10u)
    {
        ecx = (uintptr_t)edi;
        eax = arg2;
        loc_14 = 1u;
    }
    else
    {
        ecx = (uintptr_t)edi;
        eax = (uint32_t)arg2 + 1u;
        loc_14 = (uint32_t)arg2 + 1u;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t29 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t32, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t35 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t35;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_10197d58:;
    if (ecx == 0)
    {
        ecx = (uintptr_t)edi;
        goto L_10197d88;
    }
    ecx = (uintptr_t)edi;
    self->f_18 = 0u;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t36 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, (uint32_t)arg2 + 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, (uint32_t)arg2 + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t39, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t42 = (*out_edx);
    t43 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t43;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t42;
    return t41;
L_10197d88:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t44 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t45 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t45;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (((uint16_t)arg2) != 0x10u)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
        goto L_10197ea2;
    }
    eax = t46;
    edx = t48;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10197da8:;
    if (((int32_t)((uint32_t)self->f_18 + 0xeu)) >= ((int32_t)((uint32_t)self->f_14 - 0xfu)))
    {
        ecx = self->f_18;
        edx = self->f_14;
        goto L_10197de4;
    }
    eax = (uint32_t)self->f_18 + 0xeu;
    self->f_18 = eax;
    *out_ebx = ebx;
    *out_edx = (uint32_t)arg2 - 1u;
    t10 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, (uint32_t)arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t13, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    t16 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t16;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t15;
    return t16;
L_10197de4:;
    if (ecx == (uint32_t)edx - 0xeu)
    {
        eax = (uint32_t)edx - 0xeu;
        goto L_10197e13;
    }
    eax = (uint32_t)edx - 0xeu;
    self->f_18 = eax;
    *out_ebx = ebx;
    *out_edx = edx;
    t17 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, (uint32_t)arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t20, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t23 = self->f_18;
    ((struct o_10056ef0_0 *)ebx)->f_14 = t23;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_10197e13:;
    *out_ebx = ebx;
    *out_edx = edx;
    t24 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t25;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint16_t)arg2) != 0x1au)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_10197ea2;
    }
    eax = t26;
    edx = t28;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10197e31:;
    if (((int32_t)self->f_18) >= ((int32_t)((struct o_10056ef0_0 *)ebx)->f_14))
    {
        eax = self->f_18;
        ecx = (uint32_t)((int16_t)edi->f_4c_2);
        zf = self->f_18 == ((struct o_10056ef0_0 *)ebx)->f_14;
        sf = ((int32_t)((uint32_t)self->f_18 - (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14)) < 0;
        of = (((uint32_t)self->f_18 ^ (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14) & ((uint32_t)self->f_18 ^ ((uint32_t)self->f_18 - (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14))) >> 0x1fu;
        ebx = ((struct o_10056ef0_0 *)ebx)->f_14;
        goto L_10197e67;
    }
    eax = self->f_18;
    ecx = (uint32_t)((int16_t)edi->f_4c_2);
    ebx = ((struct o_10056ef0_0 *)ebx)->f_14;
    if (((int32_t)(((uint32_t)eax + ((uint32_t)ecx)) - (uint32_t)ebx)) >= 1)
    {
        ecx = ((uint32_t)eax + ((uint32_t)ecx)) - (uint32_t)ebx;
        eax = (uint32_t)eax - (uint32_t)ebx;
    }
    else
    {
        eax = (uint32_t)eax - (uint32_t)ebx;
        ecx = 1u;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    self->f_18 = ebx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10197e67:;
    if (zf || (sf != of))
    {
        edx = in_edx;
        goto L_10197ea7;
    }
    if (((int32_t)(((uint32_t)eax + ((uint32_t)ecx)) - (uint32_t)ebx)) <= 14)
    {
        ecx = ((uint32_t)eax + ((uint32_t)ecx)) - (uint32_t)ebx;
        eax = (uint32_t)eax - (uint32_t)ebx;
    }
    else
    {
        eax = (uint32_t)eax - (uint32_t)ebx;
        ecx = 0xeu;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t6 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    self->f_18 = ebx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_10197e91:;
    if (((int32_t)((uint32_t)self->f_18 + 0xeu)) > ((int32_t)self->f_14))
    {
        eax = self->f_18;
        edx = self->f_14;
        goto L_10197ea7;
    }
    eax = self->f_18;
    ecx = (uint32_t)self->f_18 + 0xeu;
    edx = self->f_14;
    if (((int32_t)eax) < 0)
    {
        goto L_10197ea7;
    }
L_10197ea2:;
    *out_eax = eax;
    *out_edx = edx;
    t85 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
L_10197ea7:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) FsChatFilterConfigMenu_OnKeyDown((struct o_10197be0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
