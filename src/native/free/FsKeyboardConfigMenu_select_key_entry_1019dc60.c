/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019dc60 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsKeyboardConfigMenu_select_key_entry(uintptr_t self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_1019dc60_0 *)self)->f_24 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1019dc60_0 *)self)->f_24;
        goto L_1019dd03;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        goto L_1019dd94;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019dc85;
        case 3:
            goto L_1019dcb0;
        case 2:
            goto L_1019dcd9;
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 7:
            goto L_1019dd7c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1019dc85:;
    t9 = ((struct o_1019dc60_0 *)self)->f_40;
    {
        pnx_callee_eax = t9;
        t10 = ((XI_AT(-20) FsConfig_setConfigValue(0xa8u, t9, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    ((struct o_1019dc60_0 *)self)->f_24 = (uint8_t)0u;
    eax = t10;
L_1019dc97:;
    ((struct o_1019dc60_0 *)self)->f_8->f_62 = (uint8_t)1u;
    ((struct o_1019dc60_0 *)self)->f_8->f_85 = (uint8_t)1u;
    *out_edi = in_edi;
    return;
L_1019dcb0:;
    if (((int32_t)((struct o_1019dc60_0 *)self)->f_40) <= 0)
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        edx = in_edx;
        goto L_1019dd50;
    }
    eax = ((struct o_1019dc60_0 *)self)->f_40;
    ((struct o_1019dc60_0 *)self)->f_40 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax - 1u;
        t6 = ((XI_AT(-20) FsConfig_setConfigValue(0xa8u, (uint32_t)eax - 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    t8 = ((uint32_t)t6 & 0xffff0000u) | ((struct o_1019dc60_0 *)self)->f_44;
    eax = t8;
    edx = t7;
    loc_10 = t8;
L_1019dd83:;
    t20 = (uintptr_t)((struct o_1019dc60_0 *)self)->f_8;
    *out_edx = edx;
    t21 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t20, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, loc_10, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_edx);
    *out_edi = t20;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t20, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_1019dd94:;
    *out_edi = in_edi;
    return;
L_1019dcd9:;
    if (((int32_t)((struct o_1019dc60_0 *)self)->f_40) >= 100)
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        ecx = self;
        edx = in_edx;
        goto L_1019dd73;
    }
    eax = ((struct o_1019dc60_0 *)self)->f_40;
    ((struct o_1019dc60_0 *)self)->f_40 = (uint32_t)((uint32_t)eax + 1u);
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax + 1u;
        t2 = ((XI_AT(-20) FsConfig_setConfigValue(0xa8u, (uint32_t)eax + 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffff0000u) | ((struct o_1019dc60_0 *)self)->f_44;
    eax = t2;
    edx = t4;
    loc_10 = t5;
    goto L_1019dd83;
L_1019dd03:;
    if (((struct o_1019dc60_0 *)self)->f_2c == 0u)
    {
        goto L_1019dd94;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        goto L_1019dd94;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019dd20;
        case 3:
            goto L_1019dd37;
        case 2:
            goto L_1019dd59;
        case 0:
            ;
        case 1:
            goto L_1019dd7c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1019dd20:;
    t23 = ((struct o_1019dc60_0 *)self)->f_40;
    {
        pnx_callee_eax = t23;
        t24 = ((XI_AT(-20) FsConfig_setConfigValue(0xabu, t23, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    ((struct o_1019dc60_0 *)self)->f_2c = (uint8_t)0u;
    eax = t24;
    goto L_1019dc97;
L_1019dd37:;
    if (((int32_t)((struct o_1019dc60_0 *)self)->f_40) <= 0)
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        ((struct o_1019dc60_0 *)self)->f_40 = (uint32_t)((uint32_t)eax - 1u);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)eax - 1u;
            t17 = ((XI_AT(-20) FsConfig_setConfigValue(0xabu, (uint32_t)eax - 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
L_1019dd50:;
    t19 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1019dc60_0 *)self)->f_44;
    eax = t19;
    loc_10 = t19;
    goto L_1019dd83;
L_1019dd59:;
    if (((int32_t)((struct o_1019dc60_0 *)self)->f_40) >= 5)
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019dc60_0 *)self)->f_40;
        ((struct o_1019dc60_0 *)self)->f_40 = (uint32_t)((uint32_t)eax + 1u);
        *out_ecx = self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)eax + 1u;
            t13 = ((XI_AT(-20) FsConfig_setConfigValue(0xabu, (uint32_t)eax + 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
L_1019dd73:;
    t16 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1019dc60_0 *)self)->f_44;
    loc_10 = t16;
    goto L_1019dd83;
L_1019dd7c:;
    t12 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_1019dc60_0 *)self)->f_44;
    eax = ((uint32_t)((int16_t)arg1)) - 1u;
    edx = t12;
    loc_10 = t12;
    goto L_1019dd83;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_select_key_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a16) FsKeyboardConfigMenu_select_key_entry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
