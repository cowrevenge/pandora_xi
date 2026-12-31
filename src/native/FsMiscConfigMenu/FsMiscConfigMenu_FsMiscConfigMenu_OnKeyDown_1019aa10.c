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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((self->field_0x20) != 0u) goto L_1019ab94;
    eax = (in_eax & 0xffffff00u) | (self->field_0x20);
    if ((self->field_0x21) != 0u) goto L_1019ab8c;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019ac30u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019aa50u: goto L_1019aa50;
    case 0x1019aa61u: goto L_1019aa61;
    case 0x1019aa73u: goto L_1019aa73;
    case 0x1019aa85u: goto L_1019aa85;
    case 0x1019aa92u: goto L_1019aa92;
    case 0x1019aaa3u: goto L_1019aaa3;
    case 0x1019aab5u: goto L_1019aab5;
    case 0x1019aac6u: goto L_1019aac6;
    case 0x1019aad8u: goto L_1019aad8;
    case 0x1019aaeau: goto L_1019aaea;
    case 0x1019aafbu: goto L_1019aafb;
    case 0x1019ab21u: goto L_1019ab21;
    case 0x1019ab33u: goto L_1019ab33;
    case 0x1019ab44u: goto L_1019ab44;
    case 0x1019ab58u: goto L_1019ab58;
    default: XI_TRAP(0x1019aa49u, "switch");
    }
    return 0;
L_1019aa50: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t28 = (FsConfig_setConfigValue(0x13u, 0u, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
L_1019aa61: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t26 = (FsConfig_setConfigValue(0x13u, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_1019aa73: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t24 = (FsConfig_setConfigValue(0x13u, 2u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
L_1019aa85: ;
    self->field_0x38 = (uint32_t)(0u);
;
    self->field_0x3c = (uint8_t)(1u);
;
    (uint32_t)(int16_t)arg2 - 1u; return (uint32_t)((uint32_t)(int16_t)arg2 - 1u);
L_1019aa92: ;
    self->field_0x38 = (uint32_t)(1u);
;
    self->field_0x3c = (uint8_t)(1u);
;
    return 1u;
L_1019aaa3: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = (FsConfig_setConfigValue(0x3au, 2u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1019aab5: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = (FsConfig_setConfigValue(0x3au, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_1019aac6: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = (FsConfig_setConfigValue(0x3au, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_1019aad8: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (FsConfig_setConfigValue(0x3bu, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_1019aaea: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = (FsConfig_setConfigValue(0x3bu, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1019aafb: ;
    t10 = (self->field_0x48);
    t11 = (self->field_0x8);
    self->field_0x20 = (uint8_t)(1u);
;
    self->field_0x24 = (uint32_t)(t10);
;
    xi_st8(XI_PTR(unsigned char *, t11) + (98), (uint8_t)(0u));
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
    t13 = (self->field_0x8);
    self->field_0x2c = (uint32_t)(t12);
;
    xi_st8(XI_PTR(unsigned char *, t13) + (133), (uint8_t)(0u));
    *out_edx = t12;
    return t13;
L_1019ab21: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (config_flag_set(2u, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1019ab33: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (config_flag_set(2u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1019ab44: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (FsConfig_setConfigValue(0xa5u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ab58: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (FsConfig_setConfigValue(0xa5u, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
    pnx_esp = pnx_sp0_src - 0xcu;
    t30 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a668u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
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
    t32 = xi_ld32(XI_PTR(unsigned char *, 0x1019ac6cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t32 - XI_RD)
    {
    case 0x1019abaau: goto L_1019abaa;
    case 0x1019abd5u: goto L_1019abd5;
    case 0x1019abf4u: goto L_1019abf4;
    case 0x1019ac13u: goto L_1019ac13;
    default: XI_TRAP(0x1019aba3u, "switch");
    }
    return 0;
L_1019abaa: ;
    t46 = (self->field_0x24);
    pnx_esp = pnx_sp0_src - 0xcu;
    (FsConfig_setConfigValue(0x3cu, t46, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (self->field_0x8);
    self->field_0x20 = (uint8_t)(0u);
;
    xi_st8(XI_PTR(unsigned char *, t47) + (98), (uint8_t)(1u));
    t48 = (self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t48) + (133), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_edx = t48;
    return 1u;
L_1019abd5: ;
    if ((int32_t)(uintptr_t)(self->field_0x24) <= 25)
    {
        eax = (self->field_0x24);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x24);
        self->field_0x24 = (uint32_t)(eax - 1u);
;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t38 = (FsConfig_setConfigValue(0x3cu, eax - 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
    t40 = (eax & 0xffff0000u) | (self->field_0x2c);
    eax = t40;
    loc_14 = t40;
L_1019ac19: ;
    t41 = (self->field_0x8);
    *out_ebx = 0u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t42 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t41), loc_14, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t41), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_1019ac2a: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_1019abf4: ;
    if ((int32_t)(uintptr_t)(self->field_0x24) >= 50)
    {
        eax = (self->field_0x24);
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x24);
        self->field_0x24 = (uint32_t)(eax + 1u);
;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t34 = (FsConfig_setConfigValue(0x3cu, eax + 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    t37 = (ecx & 0xffff0000u) | (self->field_0x2c);
    loc_14 = t37;
    goto L_1019ac19;
L_1019ac13: ;
    t33 = (in_edx & 0xffff0000u) | (self->field_0x2c);
    eax = (uint32_t)(int16_t)arg1 - 1u;
    edx = t33;
    loc_14 = t33;
    goto L_1019ac19;
}
