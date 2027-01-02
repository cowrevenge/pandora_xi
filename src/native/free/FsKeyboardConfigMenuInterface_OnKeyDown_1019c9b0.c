/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c9b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterface_OnKeyDown_1019c9b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t FsKeyboardConfigMenuInterface_OnKeyDown(struct o_1019c9b0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    struct o_1019c9b0_v11 *edi;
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
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1019c9b0_v11 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_1019c9b0_v11 *t60;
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
    uintptr_t t87;
    uintptr_t t9;
    uint32_t zf;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019cc6d;
    }
    ebx = (*(struct o_1019c9b0_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
    edi = *(struct o_1019c9b0_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ecx = 0u;
            goto L_1019c9dc;
        case 1:
            ecx = 1u;
            goto L_1019ca1c;
        case 2:
            ;
        case 24:
            goto L_1019cb70;
        case 3:
            ;
        case 23:
            goto L_1019cae2;
        case 8:
            goto L_1019cc57;
        case 21:
            ecx = 5u;
            goto L_1019caa8;
        case 22:
            goto L_1019ca68;
        case 26:
            goto L_1019cbf7;
        case 4:
            ;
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
            goto L_1019cc6d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019c9dc:;
    if (((uint16_t)arg2) != 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019cc68;
    }
    if (((int32_t)((uint32_t)self->a_0[0].f_14_4 + 0xeu)) >= ((int32_t)self->a_0[0].f_24_4))
    {
        eax = self->a_0[0].f_14_4;
        ecx = (uintptr_t)edi;
        edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
        loc_14 = 0xeu;
        goto L_1019ca56;
    }
    eax = self->a_0[0].f_14_4;
    ecx = (uintptr_t)edi;
    edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
    self->a_0[0].f_14_4 = (uint32_t)((uint32_t)eax + 1u);
    *out_ebx = ebx;
    *out_edx = (uint32_t)edx;
    t75 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, (uint32_t)eax + 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t76 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t76;
    {
        pnx_callee_eax = (*out_eax);
        t77 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    *out_edx = t79;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t78, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t80 = (*out_edx);
    t81 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t81;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t80;
    return t81;
L_1019ca1c:;
    if (((uint16_t)arg2) != 0x10u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019cc68;
    }
    if (((int32_t)self->a_0[0].f_14_4) <= 0)
    {
        eax = self->a_0[0].f_14_4;
        ecx = (uintptr_t)edi;
        edx = in_edx;
        loc_14 = 1u;
        goto L_1019ca56;
    }
    eax = self->a_0[0].f_14_4;
    ecx = (uintptr_t)edi;
    self->a_0[0].f_14_4 = (uint32_t)((uint32_t)eax - 1u);
    *out_ebx = ebx;
    *out_edx = in_edx;
    t67 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, (uint32_t)eax - 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t68 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t68;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edx = t71;
    t72 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t70, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t73 = (*out_edx);
    t74 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t74;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t73;
    return t72;
L_1019ca56:;
    *out_ebx = ebx;
    *out_edx = edx;
    t82 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t83 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t83;
    {
        pnx_callee_eax = (*out_eax);
        t84 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t85 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t85;
    return t84;
L_1019ca68:;
    if (((int32_t)((uint32_t)self->a_0[0].f_14_4 + 0xeu)) >= ((int32_t)self->a_0[0].f_24_4))
    {
        eax = self->a_0[0].f_14_4;
        edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
        goto L_1019cc6d;
    }
    eax = self->a_0[0].f_14_4;
    ecx = self->a_0[0].f_24_4;
    edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
    self->a_0[0].f_14_4 = (uint32_t)((uint32_t)eax + 1u);
    *out_eax = (uint32_t)eax + 1u;
    *out_edx = edx;
    t58 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t59 = (*out_edx);
    t60 = *(struct o_1019c9b0_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t61 = ((uint32_t)t58 & 0xffff0000u) | ((uint16_t)(t60->f_4c - 1u));
    *out_ebx = ebx;
    *out_edx = t59;
    t62 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t60, in_af, in_cf, in_df, t61, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, t61, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t63 = (*out_edx);
    *out_edi = (uintptr_t)t60;
    *out_edx = t63;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t60, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    t66 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t66;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t65;
    return t64;
L_1019caa8:;
    if (((int32_t)self->a_0[0].f_14_4) <= 0)
    {
        eax = self->a_0[0].f_14_4;
        edx = in_edx;
        goto L_1019cc6d;
    }
    eax = self->a_0[0].f_14_4;
    self->a_0[0].f_14_4 = (uint32_t)((uint32_t)eax - 1u);
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = in_edx;
    t50 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t51 = (*out_edx);
    t52 = *(struct o_1019c9b0_v11 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t53 = ((uint32_t)t51 & 0xffff0000u) | ((uint16_t)(t52->f_4c + 1u));
    *out_ebx = ebx;
    *out_edx = t53;
    t54 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t52, in_af, in_cf, in_df, t50, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, t53, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t55 = (*out_edx);
    *out_edi = (uintptr_t)t52;
    *out_edx = t55;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t52, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t56 = (*out_edx);
    t57 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t57;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t56;
    return t57;
L_1019cae2:;
    if (((int32_t)((uint32_t)self->a_0[0].f_14_4 - 0xeu)) < 0)
    {
        eax = (uint32_t)self->a_0[0].f_14_4 - 0xeu;
        ecx = self->a_0[0].f_14_4;
        goto L_1019cb20;
    }
    eax = (uint32_t)self->a_0[0].f_14_4 - 0xeu;
    self->a_0[0].f_14_4 = eax;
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
    t30 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t33, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = (*out_edx);
    t37 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t37;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t36;
    return t35;
L_1019cb20:;
    if (ecx == 0)
    {
        ecx = (uintptr_t)edi;
        goto L_1019cb50;
    }
    ecx = (uintptr_t)edi;
    self->a_0[0].f_14_4 = 0u;
    *out_ebx = ebx;
    *out_edx = (uint32_t)arg2 + 1u;
    t38 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, (uint32_t)arg2 + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t39 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t39;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t41, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t43 = (*out_edx);
    t44 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t44;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t43;
    return t44;
L_1019cb50:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t45 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t46 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t46;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((uint16_t)arg2) != 0x10u)
    {
        eax = t47;
        ecx = t48;
        edx = t49;
        goto L_1019cc68;
    }
    eax = t47;
    edx = t49;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019cb70:;
    if (((int32_t)((uint32_t)self->a_0[0].f_14_4 + 0xeu)) >= ((int32_t)((uint32_t)self->a_0[0].f_24_4 - 0xfu)))
    {
        ecx = self->a_0[0].f_24_4;
        edx = self->a_0[0].f_14_4;
        goto L_1019cbac;
    }
    eax = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
    edx = self->a_0[0].f_14_4;
    self->a_0[0].f_14_4 = eax;
    *out_ebx = ebx;
    *out_edx = edx;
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
    t15 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t13, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t16;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
L_1019cbac:;
    if (edx == (uint32_t)ecx - 0xeu)
    {
        eax = (uint32_t)ecx - 0xeu;
        ecx = (uintptr_t)edi;
        goto L_1019cbdb;
    }
    eax = (uint32_t)ecx - 0xeu;
    ecx = (uintptr_t)edi;
    self->a_0[0].f_14_4 = eax;
    *out_ebx = ebx;
    *out_edx = edx;
    t17 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, (uint32_t)arg2 - 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, (uint32_t)arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t20, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t23 = (*out_edx);
    t24 = self->a_0[0].f_14_4;
    ((struct o_100446a0_v234 *)ebx)->f_14 = t24;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_1019cbdb:;
    *out_ebx = ebx;
    *out_edx = edx;
    t25 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), (struct o_10118db0_1 *)reg_esi, 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    *out_edi = (uintptr_t)edi;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint16_t)arg2) != 0x1au)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1019cc68;
    }
    eax = t27;
    edx = t29;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019cbf7:;
    if (((int32_t)self->a_0[0].f_14_4) >= ((int32_t)((struct o_100446a0_v234 *)ebx)->f_14))
    {
        eax = self->a_0[0].f_14_4;
        ecx = (uint32_t)((int16_t)edi->f_4c);
        zf = self->a_0[0].f_14_4 == ((struct o_100446a0_v234 *)ebx)->f_14;
        sf = ((int32_t)((uint32_t)self->a_0[0].f_14_4 - (uint32_t)((struct o_100446a0_v234 *)ebx)->f_14)) < 0;
        of = (((uint32_t)self->a_0[0].f_14_4 ^ (uint32_t)((struct o_100446a0_v234 *)ebx)->f_14) & ((uint32_t)self->a_0[0].f_14_4 ^ ((uint32_t)self->a_0[0].f_14_4 - (uint32_t)((struct o_100446a0_v234 *)ebx)->f_14))) >> 0x1fu;
        ebx = ((struct o_100446a0_v234 *)ebx)->f_14;
        goto L_1019cc2d;
    }
    eax = self->a_0[0].f_14_4;
    ecx = (uint32_t)((int16_t)edi->f_4c);
    ebx = ((struct o_100446a0_v234 *)ebx)->f_14;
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
    self->a_0[0].f_14_4 = ebx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1019cc2d:;
    if (zf || (sf != of))
    {
        edx = in_edx;
        goto L_1019cc6d;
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
    self->a_0[0].f_14_4 = ebx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_1019cc57:;
    if (((int32_t)((uint32_t)self->a_0[0].f_14_4 + 0xeu)) > ((int32_t)self->a_0[0].f_24_4))
    {
        eax = self->a_0[0].f_14_4;
        edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
        goto L_1019cc6d;
    }
    eax = self->a_0[0].f_14_4;
    ecx = self->a_0[0].f_24_4;
    edx = (uint32_t)self->a_0[0].f_14_4 + 0xeu;
    if (((int32_t)eax) < 0)
    {
        goto L_1019cc6d;
    }
L_1019cc68:;
    *out_eax = eax;
    *out_edx = edx;
    t86 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
L_1019cc6d:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterface_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) FsKeyboardConfigMenuInterface_OnKeyDown((struct o_1019c9b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
