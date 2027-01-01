/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019dc60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsKeyboardConfigMenu_select_key_entry(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        goto L_1019dd03;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 5u) goto L_1019dd94;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 4: case 5: goto L_1019dc85;
    case 3: goto L_1019dcb0;
    case 2: goto L_1019dcd9;
    case 0: case 1: case 6: case 7: goto L_1019dd7c;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1019dc85: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    { pnx_callee_eax = t9; t10 = (FsConfig_setConfigValue(0xa8u, t9, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(0u));
    eax = t10;
L_1019dc97: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x62u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(1u));
    *out_edi = in_edi;
    return;
L_1019dcb0: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        edx = in_edx;
        goto L_1019dd50;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(eax - 1u));
    *out_edx = in_edx;
    { pnx_callee_eax = eax - 1u; t6 = (FsConfig_setConfigValue(0xa8u, eax - 1u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    t8 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    eax = t8;
    edx = t7;
    loc_10 = t8;
L_1019dd83: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t21 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t20), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x14u), loc_10, 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_edx);
    *out_edi = t20;
    { pnx_callee_eax = reg_eax; CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t20), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_1019dd94: ;
    *out_edi = in_edi;
    return;
L_1019dcd9: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) >= 100)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1019dd73;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(eax + 1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = eax + 1u; t2 = (FsConfig_setConfigValue(0xa8u, eax + 1u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    eax = t2;
    edx = t4;
    loc_10 = t5;
    goto L_1019dd83;
L_1019dd03: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u) goto L_1019dd94;
    if ((uint32_t)(int16_t)arg1 - 1u > 5u) goto L_1019dd94;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 4: case 5: goto L_1019dd20;
    case 3: goto L_1019dd37;
    case 2: goto L_1019dd59;
    case 0: case 1: goto L_1019dd7c;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1019dd20: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    { pnx_callee_eax = t23; t24 = (FsConfig_setConfigValue(0xabu, t23, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0u));
    eax = t24;
    goto L_1019dc97;
L_1019dd37: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(eax - 1u));
        *out_edx = in_edx;
        { pnx_callee_eax = eax - 1u; t17 = (FsConfig_setConfigValue(0xabu, eax - 1u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
L_1019dd50: ;
    t19 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    eax = t19;
    loc_10 = t19;
    goto L_1019dd83;
L_1019dd59: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) >= 5)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(eax + 1u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { pnx_callee_eax = eax + 1u; t13 = (FsConfig_setConfigValue(0xabu, eax + 1u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
L_1019dd73: ;
    t16 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    loc_10 = t16;
    goto L_1019dd83;
L_1019dd7c: ;
    t12 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    eax = (uint32_t)(int16_t)arg1 - 1u;
    edx = t12;
    loc_10 = t12;
    goto L_1019dd83;
    return;
}
