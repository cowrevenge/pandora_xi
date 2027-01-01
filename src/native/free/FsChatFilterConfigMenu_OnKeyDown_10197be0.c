/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_OnKeyDown_10197be0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t FsChatFilterConfigMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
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
    uint32_t t9;
    uint32_t zf;

    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10197ea7;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: ecx = 0u; goto L_10197c0c;
    case 1: ecx = 1u; goto L_10197c4c;
    case 2: case 24: goto L_10197da8;
    case 3: case 23: goto L_10197d1a;
    case 4: goto L_10197d00;
    case 8: goto L_10197e91;
    case 21: ecx = 6u; goto L_10197cc6;
    case 22: goto L_10197c86;
    case 26: goto L_10197e31;
    case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 25: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_10197ea7;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10197c0c: ;
    if ((uint16_t)arg2 != 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10197ea2;
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax + 1u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(eax + 1u));
        *out_eax = eax + 1u;
        *out_edx = edx;
        t78 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    }
    t80 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ebx = ebx;
    *out_edx = edx;
    t81 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t80), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t82 = (*out_edx);
    *out_edi = edi;
    *out_edx = t82;
    { pnx_callee_eax = (*out_eax); t83 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t80), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t84 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t84;
    return t83;
L_10197c4c: ;
    if ((uint16_t)arg2 != 0x10u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10197ea2;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax - 1u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(eax - 1u));
        *out_eax = eax - 1u;
        *out_edx = in_edx;
        t71 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
    }
    t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ebx = ebx;
    *out_edx = edx;
    t74 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t73), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t75 = (*out_edx);
    *out_edi = edi;
    *out_edx = t75;
    { pnx_callee_eax = (*out_eax); t76 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t73), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t77 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t77;
    return t76;
L_10197c86: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10197ea7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax + 1u));
    *out_eax = eax + 1u;
    *out_edx = edx;
    t63 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t64 = (*out_edx);
    t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t66 = (t64 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t65 + 0x4cu)) - 1u);
    *out_ebx = ebx;
    *out_edx = t66;
    t67 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t65), in_af, in_cf, in_df, t63, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t66, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t68 = (*out_edx);
    *out_edi = t65;
    *out_edx = t68;
    { pnx_callee_eax = (*out_eax); CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t65), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t69 = (*out_edx);
    t70 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t70));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t69;
    return t70;
L_10197cc6: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = in_edx;
        goto L_10197ea7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax - 1u));
    *out_eax = eax - 1u;
    *out_edx = in_edx;
    t54 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    t57 = (t55 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) + 1u);
    t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ebx = ebx;
    *out_edx = t56;
    t59 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t58), in_af, in_cf, in_df, t54, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t57, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t60 = (*out_edx);
    *out_edi = t58;
    { pnx_callee_eax = (*out_eax); t61 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t58), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t62));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t62;
    return t61;
L_10197d00: ;
    t49 = (uint32_t)(int16_t)arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 1u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t52 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t50 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, t49);
    t53 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t53;
    return t52;
L_10197d1a: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 0xeu) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 0xeu;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        goto L_10197d58;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax));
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
    t29 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t30 = (*out_edx);
    *out_edi = edi;
    *out_edx = t30;
    { pnx_callee_eax = (*out_eax); t31 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t32), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t35));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_10197d58: ;
    if (ecx == 0u)
    {
        ecx = edi;
        goto L_10197d88;
    }
    ecx = edi;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_edx = in_edx;
    t36 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, arg2 + 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t37 = (*out_edx);
    *out_edi = edi;
    *out_edx = t37;
    { pnx_callee_eax = (*out_eax); t38 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t39), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t42 = (*out_edx);
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t43));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t42;
    return t41;
L_10197d88: ;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t44 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t45 = (*out_edx);
    *out_edi = edi;
    *out_edx = t45;
    { pnx_callee_eax = (*out_eax); t46 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if ((uint16_t)arg2 != 0x10u)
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
L_10197da8: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu) >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 0xfu))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10197de4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = arg2 - 1u;
    t10 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_edi = edi;
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t13), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t16));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t15;
    return t16;
L_10197de4: ;
    if (ecx == edx - 0xeu)
    {
        eax = edx - 0xeu;
        goto L_10197e13;
    }
    eax = edx - 0xeu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = edx;
    t17 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), arg2 - 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    *out_edi = edi;
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); t19 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t20), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x14u), (uint32_t)(t23));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_10197e13: ;
    *out_ebx = ebx;
    *out_edx = edx;
    t24 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, in_pf, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0xeu, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t25 = (*out_edx);
    *out_edi = edi;
    *out_edx = t25;
    { pnx_callee_eax = (*out_eax); t26 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, in_pf, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint16_t)arg2 != 0x1au)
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
L_10197e31: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 0x4cu));
        zf = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u))) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) ^ xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u))) & (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) ^ xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)))) >> 0x1fu;
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
        goto L_10197e67;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(ebx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10197e67: ;
    if (zf || sf != of)
    {
        edx = in_edx;
        goto L_10197ea7;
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(ebx));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_10197e91: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10197ea7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0xeu;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((int32_t)eax < 0) goto L_10197ea7;
L_10197ea2: ;
    *out_eax = eax;
    *out_edx = edx;
    t85 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
L_10197ea7: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
