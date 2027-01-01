/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019aa10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown_1019aa10.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_flag_set_101938f0.h"

uint32_t FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown(struct FsMiscConfigMenu *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u) goto L_1019ab94;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u)) != 0u) goto L_1019ab8c;
    if ((uint16_t)arg1 != 5u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_1019ab6d;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1019ac2a;
    }
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: goto L_1019aa50;
    case 1: goto L_1019aa61;
    case 4: goto L_1019aa73;
    case 2: goto L_1019aa85;
    case 3: goto L_1019aa92;
    case 5: goto L_1019aaa3;
    case 6: goto L_1019aab5;
    case 7: goto L_1019aac6;
    case 8: goto L_1019aad8;
    case 9: goto L_1019aaea;
    case 10: goto L_1019aafb;
    case 11: goto L_1019ab21;
    case 12: goto L_1019ab33;
    case 13: goto L_1019ab44;
    case 14: goto L_1019ab58;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1019aa50: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t28 = (FsConfig_setConfigValue(0x13u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
L_1019aa61: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t26 = (FsConfig_setConfigValue(0x13u, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_1019aa73: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t24 = (FsConfig_setConfigValue(0x13u, 2u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
L_1019aa85: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(1u));
    return (uint32_t)(int16_t)arg2 - 1u;
L_1019aa92: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(1u));
    return 1u;
L_1019aaa3: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t22 = (FsConfig_setConfigValue(0x3au, 2u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1019aab5: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t20 = (FsConfig_setConfigValue(0x3au, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_1019aac6: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t18 = (FsConfig_setConfigValue(0x3au, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_1019aad8: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t16 = (FsConfig_setConfigValue(0x3bu, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_1019aaea: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t14 = (FsConfig_setConfigValue(0x3bu, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1019aafb: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t10));
    xi_st8(XI_PTR(unsigned char *, t11 + 0x62u), (uint8_t)(0u));
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t12));
    xi_st8(XI_PTR(unsigned char *, t13 + 0x85u), (uint8_t)(0u));
    *out_edx = t12;
    return t13;
L_1019ab21: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t8 = (config_flag_set(2u, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1019ab33: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t6 = (config_flag_set(2u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1019ab44: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t4 = (FsConfig_setConfigValue(0xa5u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ab58: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg2 - 1u; t2 = (FsConfig_setConfigValue(0xa5u, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_1019ab6d: ;
    if ((uint16_t)eax != 6u)
    {
        edx = in_edx;
        goto L_1019ac2a;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t30 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a668u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t31 = (*out_edx);
    *out_edx = t31;
    return t30;
L_1019ab8c: ;
    if ((uint8_t)eax == 0u)
    {
        edx = in_edx;
        goto L_1019ac2a;
    }
L_1019ab94: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1019ac2a;
    }
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 4: case 5: goto L_1019abaa;
    case 3: goto L_1019abd5;
    case 2: goto L_1019abf4;
    case 0: case 1: goto L_1019ac13;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1019abaa: ;
    t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    { pnx_callee_eax = t46; (FsConfig_setConfigValue(0x3cu, t46, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t47 + 0x62u), (uint8_t)(1u));
    t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t48 + 0x85u), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_edx = t48;
    return 1u;
L_1019abd5: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) <= 25)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax - 1u));
        *out_edx = in_edx;
        { pnx_callee_eax = eax - 1u; t38 = (FsConfig_setConfigValue(0x3cu, eax - 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
    t40 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    eax = t40;
    loc_14 = t40;
L_1019ac19: ;
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ebx = 0u;
    *out_edx = edx;
    t42 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t41), in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t43 = (*out_edx);
    *out_edx = t43;
    { pnx_callee_eax = (*out_eax); t44 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t41), in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_1019ac2a: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_1019abf4: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) >= 50)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax + 1u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { pnx_callee_eax = eax + 1u; t34 = (FsConfig_setConfigValue(0x3cu, eax + 1u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    t37 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    loc_14 = t37;
    goto L_1019ac19;
L_1019ac13: ;
    t33 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    eax = (uint32_t)(int16_t)arg1 - 1u;
    edx = t33;
    loc_14 = t33;
    goto L_1019ac19;
    return 0u;
}
