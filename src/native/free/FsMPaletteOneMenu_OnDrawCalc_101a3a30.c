/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_OnDrawCalc_101a3a30.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"

uint32_t FsMPaletteOneMenu_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t1 = CTkInputCtrl_fn_10123a70(4u, in_eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_101a3a8e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t4 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t6;
        goto L_101a3a8e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t7 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t9;
        goto L_101a3a8e;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t10 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x77u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t11;
        goto L_101a3a8e;
    }
    eax = t10;
    edx = t11;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)((uint8_t)eax));
L_101a3a92: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) - 1u;
        goto L_101a3aea;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u)) - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101a3ac7;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101a3b05;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u), (uint8_t)(0u));
    *out_edx = edx;
    t14 = (FsMPaletteOneMenu_fn_101a3d00(XI_CAST(struct FsMPaletteOneMenu *, (uint32_t)(uintptr_t)(self)), 0u, eax, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101a3a8e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint8_t)(1u));
    goto L_101a3a92;
L_101a3ac7: ;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101a3b05;
    }
    eax = t16;
    edx = t17;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x44u)) != 1u) goto L_101a3b05;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u), (uint8_t)(3u));
    *out_edx = edx;
    t18 = (FsMPaletteOneMenu_fn_101a3d00(XI_CAST(struct FsMPaletteOneMenu *, (uint32_t)(uintptr_t)(self)), 0u, eax, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a3aea: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t21 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, t20), (*out_eax), t20, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u)
    {
        eax = t21;
        ecx = (t22 & 0xffffff00u) | 2u;
        edx = t23;
    }
    else
    {
        eax = t21;
        ecx = (t22 & 0xffffff00u) | 2u;
        edx = t23;
        xi_st8(XI_PTR(unsigned char *, eax + 0x44u), (uint8_t)((uint8_t)ecx));
        xi_st32(XI_PTR(unsigned char *, eax + 0x48u), (uint32_t)(0x14u));
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x29u), (uint8_t)((uint8_t)ecx));
L_101a3b05: ;
    *out_edx = edx;
    t24 = (FsMPaletteOneMenu_fn_101a3d00(XI_CAST(struct FsMPaletteOneMenu *, (uint32_t)(uintptr_t)(self)), 0u, eax, reg_ebx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
}
