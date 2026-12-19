/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_OnDrawCalc_101a3a30.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"

void FsMPaletteOneMenu_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 4u, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8au, 4u, ecx, (*out_edx), (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x76u, 4u, ecx, (*out_edx), (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = CTkInputCtrl_fn_10123a70(0x3eu, 0x77u, 4u, ecx, (*out_edx), (*out_edx), 0x77u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t11;
        goto L_101a3a8e;
    }
    eax = t10;
    edx = t11;
    xi_st8(self + (40), (uint8_t)((uint8_t)eax));
L_101a3a92: ;
    if ((uint32_t)(int8_t)xi_ld8(self + (41)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (41)) - 1u;
        goto L_101a3aea;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (41)) - 1u;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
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
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
    xi_st8(self + (41), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_fn_101a3d00((struct FsMPaletteOneMenu *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    *out_edx = t15;
    return;
L_101a3a8e: ;
    xi_st8(self + (40), (uint8_t)(1u));
    goto L_101a3a92;
L_101a3ac7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101a3b05;
    }
    eax = t16;
    edx = t17;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) != 1u) goto L_101a3b05;
    xi_st8(self + (41), (uint8_t)(3u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_fn_101a3d00((struct FsMPaletteOneMenu *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t19 = (*out_edx);
    *out_edx = t19;
    return;
L_101a3aea: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t21 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, t20), eax, t20, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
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
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)((uint8_t)ecx));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
    xi_st8(self + (41), (uint8_t)((uint8_t)ecx));
L_101a3b05: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t24 = (uint32_t)(uintptr_t)((FsMPaletteOneMenu_fn_101a3d00((struct FsMPaletteOneMenu *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, (uint32_t)(uintptr_t)(self), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t25 = (*out_edx);
    *out_edx = t25;
    return;
}
