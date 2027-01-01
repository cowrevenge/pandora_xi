/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenuInterface_OnKeyDown_1019c9b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t FsKeyboardConfigMenuInterface_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;
    uint32_t zf;

    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1019cc6d;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: ecx = 0u; goto L_1019c9dc;
    case 1: ecx = 1u; goto L_1019ca1c;
    case 2: case 24: goto L_1019cb70;
    case 3: case 23: goto L_1019cae2;
    case 8: goto L_1019cc57;
    case 21: ecx = 5u; goto L_1019caa8;
    case 22: goto L_1019ca68;
    case 26: goto L_1019cbf7;
    case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 25: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_1019cc6d;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1019c9dc: ;
    if ((uint16_t)arg2 != 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1019cc68;
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ecx = edi;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
        loc_14 = 0xeu;
        goto L_1019ca56;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = edi;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax + 1u));
    *out_ebx = ebx;
    *out_edx = edx;
    t75 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax + 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t76 = (*out_edx);
    *out_edi = edi;
    *out_edx = t76;
    { pnx_callee_eax = (*out_eax); t77 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    *out_edx = t79;
    CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t78), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t80 = (*out_edx);
    t81 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t81));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t80;
    return t81;
L_1019ca1c: ;
    if ((uint16_t)arg2 != 0x10u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1019cc68;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ecx = edi;
        edx = in_edx;
        loc_14 = 1u;
        goto L_1019ca56;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = edi;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax - 1u));
    *out_ebx = ebx;
    *out_edx = in_edx;
    t67 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax - 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t68 = (*out_edx);
    *out_edi = edi;
    *out_edx = t68;
    { pnx_callee_eax = (*out_eax); t69 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edx = t71;
    t72 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t70), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t73 = (*out_edx);
    t74 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t74));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t73;
    return t72;
L_1019ca56: ;
    *out_ebx = ebx;
    *out_edx = edx;
    t82 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t83 = (*out_edx);
    *out_edi = edi;
    *out_edx = t83;
    { pnx_callee_eax = (*out_eax); t84 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t85 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t85;
    return t84;
L_1019ca68: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
        goto L_1019cc6d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax + 1u));
    *out_eax = eax + 1u;
    *out_edx = edx;
    t58 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t59 = (*out_edx);
    t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t61 = (t58 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t60 + 0x4cu)) - 1u);
    *out_ebx = ebx;
    *out_edx = t59;
    t62 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t60), in_af, in_cf, in_df, t61, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t61, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t63 = (*out_edx);
    *out_edi = t60;
    *out_edx = t63;
    { pnx_callee_eax = (*out_eax); t64 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t60), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t65 = (*out_edx);
    t66 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t66));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t65;
    return t64;
L_1019caa8: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = in_edx;
        goto L_1019cc6d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax - 1u));
    *out_eax = eax - 1u;
    *out_edx = in_edx;
    t50 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t51 = (*out_edx);
    t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t53 = (t51 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t52 + 0x4cu)) + 1u);
    *out_ebx = ebx;
    *out_edx = t53;
    t54 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t52), in_af, in_cf, in_df, t50, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t53, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t55 = (*out_edx);
    *out_edi = t52;
    *out_edx = t55;
    { pnx_callee_eax = (*out_eax); CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t52), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t56 = (*out_edx);
    t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t57));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t56;
    return t57;
L_1019cae2: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 0xeu) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 0xeu;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1019cb20;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
    if ((uint16_t)arg2 == 0x10u)
    {
        ecx = edi;
        eax = arg2;
        loc_14 = 1u;
    }
    else
    {
        ecx = edi;
        eax = arg2 + 1u;
        loc_14 = arg2 + 1u;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t30 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t31 = (*out_edx);
    *out_edi = edi;
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); t32 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t33), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t36 = (*out_edx);
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t37));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t36;
    return t35;
L_1019cb20: ;
    if (ecx == 0u)
    {
        ecx = edi;
        goto L_1019cb50;
    }
    ecx = edi;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_edx = arg2 + 1u;
    t38 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t39 = (*out_edx);
    *out_edi = edi;
    *out_edx = t39;
    { pnx_callee_eax = (*out_eax); t40 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t41), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t43 = (*out_edx);
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t44));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t43;
    return t44;
L_1019cb50: ;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t45 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t46 = (*out_edx);
    *out_edi = edi;
    *out_edx = t46;
    { pnx_callee_eax = (*out_eax); t47 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if ((uint16_t)arg2 != 0x10u)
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
L_1019cb70: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu) >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - 0xfu))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1019cbac;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = edx;
    t10 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edi = edi;
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t13), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t16));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
L_1019cbac: ;
    if (edx == ecx - 0xeu)
    {
        eax = ecx - 0xeu;
        ecx = edi;
        goto L_1019cbdb;
    }
    eax = ecx - 0xeu;
    ecx = edi;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = edx;
    t17 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, arg2 - 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    *out_edi = edi;
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); t19 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t20), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t23 = (*out_edx);
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t24));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_1019cbdb: ;
    *out_ebx = ebx;
    *out_edx = edx;
    t25 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t26 = (*out_edx);
    *out_edi = edi;
    *out_edx = t26;
    { pnx_callee_eax = (*out_eax); t27 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint16_t)arg2 != 0x1au)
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
L_1019cbf7: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x4cu));
        zf = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u))) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) ^ xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u))) & (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)))) >> 0x1fu;
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
        goto L_1019cc2d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x4cu));
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
    if ((int32_t)(eax + ecx - ebx) >= 1)
    {
        ecx = eax + ecx - ebx;
        eax = eax - ebx;
    }
    else
    {
        eax = eax - ebx;
        ecx = 1u;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edi = edi;
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(ebx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1019cc2d: ;
    if (zf || sf != of)
    {
        edx = in_edx;
        goto L_1019cc6d;
    }
    if ((int32_t)(eax + ecx - ebx) <= 14)
    {
        ecx = eax + ecx - ebx;
        eax = eax - ebx;
    }
    else
    {
        eax = eax - ebx;
        ecx = 0xeu;
    }
    *out_ebx = ebx;
    *out_edx = in_edx;
    t6 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edi = edi;
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); t8 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(ebx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_1019cc57: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
        goto L_1019cc6d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xeu;
    if ((int32_t)eax < 0) goto L_1019cc6d;
L_1019cc68: ;
    *out_eax = eax;
    *out_edx = edx;
    t86 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
L_1019cc6d: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
