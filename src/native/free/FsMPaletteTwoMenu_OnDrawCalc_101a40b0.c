/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a40b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_OnDrawCalc_101a40b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"

void FsMPaletteTwoMenu_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x101a40cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a40ca;
    case 0x101a40e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a40e1;
    case 0x101a40f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a40f5;
    case 0x101a4109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4109;
    case 0x101a410eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a410e;
    case 0x101a4112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4112;
    case 0x101a4119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4119;
    case 0x101a411cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a411c;
    case 0x101a411fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a411f;
    case 0x101a412bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a412b;
    case 0x101a4136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4136;
    case 0x101a4147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4147;
    case 0x101a4153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4153;
    case 0x101a4159u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4159;
    case 0x101a416au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a416a;
    case 0x101a4178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4178;
    case 0x101a4182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4182;
    case 0x101a4185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a4185;
    default: break;
    }
E_101a40b0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x89u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_101a410e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101a40ca:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8au, 4u, (*out_edx), (pnx_esp - 0x14u), 0x8au, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t6;
        goto L_101a410e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_101a40e1:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x76u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x76u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t9;
        goto L_101a410e;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_101a40f5:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = CTkInputCtrl_fn_10123a70(0x3eu, 0x77u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x77u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t11;
        goto L_101a410e;
    }
    eax = t10;
    edx = t11;
E_101a4109:
    xi_st8(self + (40), (uint8_t)((uint8_t)eax));
L_101a4112: ;
E_101a4112:
    if ((uint32_t)(int8_t)xi_ld8(self + (41)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (41)) - 1u;
        goto L_101a416a;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (41)) - 1u;
E_101a4119:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101a4147;
    }
    eax = eax - 1u;
E_101a411c:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101a4185;
    }
    eax = eax - 1u;
E_101a411f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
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
E_101a412b:
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
E_101a4136:
    xi_st8(self + (41), (uint8_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetHelp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return;
L_101a410e: ;
E_101a410e:
    xi_st8(self + (40), (uint8_t)(1u));
    goto L_101a4112;
L_101a4147: ;
E_101a4147:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101a4185;
    }
    eax = t16;
    edx = t17;
E_101a4153:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) != 1u) goto L_101a4185;
E_101a4159:
    xi_st8(self + (41), (uint8_t)(3u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetHelp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return;
L_101a416a: ;
E_101a416a:
    *out_eax = eax;
    *out_edx = edx;
    t20 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t21 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, t20), eax, t20, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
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
E_101a4178:
        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)((uint8_t)ecx));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
    }
E_101a4182:
    xi_st8(self + (41), (uint8_t)((uint8_t)ecx));
L_101a4185: ;
E_101a4185:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t24 = (uint32_t)(uintptr_t)((FsMPaletteTwoMenu_SetHelp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t25;
    return;
}
