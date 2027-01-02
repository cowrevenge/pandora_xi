/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019aa10 */
#define XI_TYPED
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown_1019aa10.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_flag_set_101938f0.h"

uintptr_t FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    struct o_10197470_v447 *t11;
    uint32_t t12;
    struct o_10197470_v447 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10197470_v447 *t47;
    struct o_10197470_v447 *t48;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_1019aa10_0 *)self)->f_20 != 0u)
    {
        goto L_1019ab94;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1019aa10_0 *)self)->f_20;
    if (((struct o_1019aa10_0 *)self)->f_21 != 0u)
    {
        goto L_1019ab8c;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_1019ab6d;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019ac2a;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1019aa50;
        case 1:
            goto L_1019aa61;
        case 4:
            goto L_1019aa73;
        case 2:
            goto L_1019aa85;
        case 3:
            goto L_1019aa92;
        case 5:
            goto L_1019aaa3;
        case 6:
            goto L_1019aab5;
        case 7:
            goto L_1019aac6;
        case 8:
            goto L_1019aad8;
        case 9:
            goto L_1019aaea;
        case 10:
            goto L_1019aafb;
        case 11:
            goto L_1019ab21;
        case 12:
            goto L_1019ab33;
        case 13:
            goto L_1019ab44;
        case 14:
            goto L_1019ab58;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019aa50:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t28 = ((XI_AT(-24) FsConfig_setConfigValue(0x13u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
L_1019aa61:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t26 = ((XI_AT(-24) FsConfig_setConfigValue(0x13u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_1019aa73:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t24 = ((XI_AT(-24) FsConfig_setConfigValue(0x13u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
L_1019aa85:;
    ((struct o_1019aa10_0 *)self)->f_38 = 0u;
    ((struct o_1019aa10_0 *)self)->f_3c = (uint8_t)1u;
    return ((uint32_t)((int16_t)arg2)) - 1u;
L_1019aa92:;
    ((struct o_1019aa10_0 *)self)->f_38 = 1u;
    ((struct o_1019aa10_0 *)self)->f_3c = (uint8_t)1u;
    return 1u;
L_1019aaa3:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t22 = ((XI_AT(-24) FsConfig_setConfigValue(0x3au, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1019aab5:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t20 = ((XI_AT(-24) FsConfig_setConfigValue(0x3au, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_1019aac6:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t18 = ((XI_AT(-24) FsConfig_setConfigValue(0x3au, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_1019aad8:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t16 = ((XI_AT(-24) FsConfig_setConfigValue(0x3bu, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_1019aaea:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t14 = ((XI_AT(-24) FsConfig_setConfigValue(0x3bu, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1019aafb:;
    t10 = ((struct o_1019aa10_0 *)self)->f_48;
    t11 = ((struct o_1019aa10_0 *)self)->f_8;
    ((struct o_1019aa10_0 *)self)->f_20 = (uint8_t)1u;
    ((struct o_1019aa10_0 *)self)->f_24 = t10;
    t11->f_62 = (uint8_t)0u;
    t12 = (uint32_t)((int16_t)((struct o_1019aa10_0 *)self)->f_8->f_4c);
    t13 = ((struct o_1019aa10_0 *)self)->f_8;
    ((struct o_1019aa10_0 *)self)->f_2c_4 = t12;
    t13->f_85 = (uint8_t)0u;
    *out_edx = t12;
    return (uintptr_t)t13;
L_1019ab21:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-24) config_flag_set((void *)(intptr_t)2u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1019ab33:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((XI_AT(-24) config_flag_set((void *)(intptr_t)2u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1019ab44:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t4 = ((XI_AT(-24) FsConfig_setConfigValue(0xa5u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ab58:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t2 = ((XI_AT(-24) FsConfig_setConfigValue(0xa5u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_1019ab6d:;
    if (((uint16_t)eax) != 6u)
    {
        edx = in_edx;
        goto L_1019ac2a;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t30 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a668), reg_esi, out_edx));
    t31 = (*out_edx);
    *out_edx = t31;
    return t30;
L_1019ab8c:;
    if (((uint8_t)eax) == 0u)
    {
        edx = in_edx;
        goto L_1019ac2a;
    }
L_1019ab94:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019ac2a;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019abaa;
        case 3:
            goto L_1019abd5;
        case 2:
            goto L_1019abf4;
        case 0:
            ;
        case 1:
            goto L_1019ac13;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019abaa:;
    t46 = ((struct o_1019aa10_0 *)self)->f_24;
    {
        pnx_callee_eax = t46;
        ((XI_AT(-24) FsConfig_setConfigValue(0x3cu, t46, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t47 = ((struct o_1019aa10_0 *)self)->f_8;
    ((struct o_1019aa10_0 *)self)->f_20 = (uint8_t)0u;
    t47->f_62 = (uint8_t)1u;
    t48 = ((struct o_1019aa10_0 *)self)->f_8;
    t48->f_85 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_edx = (uintptr_t)t48;
    return 1u;
L_1019abd5:;
    if (((int32_t)((struct o_1019aa10_0 *)self)->f_24) <= 25)
    {
        eax = ((struct o_1019aa10_0 *)self)->f_24;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019aa10_0 *)self)->f_24;
        ((struct o_1019aa10_0 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)eax - 1u;
            t38 = ((XI_AT(-24) FsConfig_setConfigValue(0x3cu, (uint32_t)eax - 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
    t40 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1019aa10_0 *)self)->f_2c_2;
    eax = t40;
    loc_14 = t40;
L_1019ac19:;
    t41 = (uintptr_t)((struct o_1019aa10_0 *)self)->f_8;
    *out_ebx = 0u;
    *out_edx = edx;
    t42 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t41, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t43 = (*out_edx);
    *out_edx = t43;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t41, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)reg_edi, (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_1019ac2a:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_1019abf4:;
    if (((int32_t)((struct o_1019aa10_0 *)self)->f_24) >= 50)
    {
        eax = ((struct o_1019aa10_0 *)self)->f_24;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019aa10_0 *)self)->f_24;
        ((struct o_1019aa10_0 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
        *out_ecx = self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)eax + 1u;
            t34 = ((XI_AT(-24) FsConfig_setConfigValue(0x3cu, (uint32_t)eax + 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    }
    t37 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1019aa10_0 *)self)->f_2c_2;
    loc_14 = t37;
    goto L_1019ac19;
L_1019ac13:;
    t33 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_1019aa10_0 *)self)->f_2c_2;
    eax = ((uint32_t)((int16_t)arg1)) - 1u;
    edx = t33;
    loc_14 = t33;
    goto L_1019ac19;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) FsMiscConfigMenu_FsMiscConfigMenu_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
