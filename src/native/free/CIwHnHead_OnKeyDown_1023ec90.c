/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ec90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnHead_OnKeyDown_1023ec90.h"
#include "CIwHnHead_CIwHnHead_OnKeyDown_inner_step_1023ec00.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uint32_t CIwHnHead_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        edx = in_edx;
        goto L_1023ee82;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = 1u;
        goto L_1023ee82;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1;
        edx = 1u;
        goto L_1023ee82;
    }
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 1u))
    {
    case 0: goto L_1023ed4d;
    case 1: goto L_1023ecf8;
    case 2: case 24: goto L_1023eda5;
    case 3: case 23: goto L_1023ed2e;
    case 4: goto L_1023ee58;
    case 5: eax = 5u; goto L_1023ee6d;
    case 8: goto L_1023ee06;
    case 21: goto L_1023eccc;
    case 22: goto L_1023ed3e;
    case 26: goto L_1023edd1;
    case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 25: eax = 10u; edx = 1u; goto L_1023ee82;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1023eccc: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    eax = eax - 1u;
L_1023ecd8: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax));
    if ((int32_t)eax >= 0) goto L_1023edc3;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t46 = 0u; }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t47), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t50 = (*out_edx);
    *out_edx = t50;
    return t49;
L_1023ecf8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        goto L_1023ed1c;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax - 1u));
    *out_eax = eax - 1u;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t36 = 0u; }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t37), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t40 = (*out_edx);
    *out_edx = t40;
    return t39;
L_1023ed1c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax - 1u));
    *out_eax = eax - 1u;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t41 = 0u; }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t42), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t45 = (*out_edx);
    *out_edx = t45;
    return t44;
L_1023ed2e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    eax = eax - 3u;
    goto L_1023ecd8;
L_1023ed3e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0x3du)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    eax = eax + 1u;
L_1023edb4: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax));
    if ((int32_t)eax > 61)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0x3du));
    }
L_1023edc3: ;
    *out_eax = eax;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t51 = 0u; }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t52), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t55 = (*out_edx);
    *out_edx = t55;
    return t54;
L_1023ed4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        goto L_1023ed93;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0x3du) goto L_1023ed6f;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax + 1u));
    *out_eax = eax + 1u;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t24 = 0u; }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t25), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_1023ed6f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = 1u;
    t29 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
L_1023ed93: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax + 1u));
    *out_eax = eax + 1u;
    *out_edx = 1u;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t31 = 0u; }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t32), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t35 = (*out_edx);
    *out_edx = t35;
    return t34;
L_1023eda5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0x3du)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    eax = eax + 3u;
    goto L_1023edb4;
L_1023edd1: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc40u)) + 0x14u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc40u)) + 0x14u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc40u));
        if ((int32_t)eax > 61)
        {
            eax = 0x3du;
        }
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc40u));
        eax = 0u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == eax) goto L_1023ee82;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_ebx = reg_ebx; CIwHnHead_CIwHnHead_OnKeyDown_inner_step((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), &pnx_callee_ebx, out_edx); t19 = 0u; }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t20), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1023ee06: ;
    if ((uint32_t)(int16_t)arg2 - 1u == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)))
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = 1u;
        goto L_1023ee82;
    }
    if ((uint32_t)(int16_t)arg2 - 1u != 3u) goto L_1023ee4c;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        goto L_1023ee4f;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, t8 + 0x4cu), (uint16_t)(3u));
    t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = t8;
    *out_edx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t11 = CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, t10), reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), t9, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t12), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1023ee4c: ;
    t16 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t16));
    eax = t16;
L_1023ee4f: ;
    *out_eax = eax;
    *out_edx = 1u;
    t17 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_1023ee58: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(1u));
    *out_eax = t5;
    *out_edx = 1u;
    t6 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1023ee6d: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(2u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x5du), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = 1u;
    t3 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, t2), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1023ee82: ;
    *out_edx = edx;
    return eax;
}
