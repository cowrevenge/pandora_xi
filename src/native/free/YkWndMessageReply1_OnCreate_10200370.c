/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply1_OnCreate_10200370.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFriendRegistPossibleCheck_100e68a0.h"

uint32_t YkWndMessageReply1_OnCreate(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10200379u: in_eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10200379;
    case 0x10200391u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10200391;
    case 0x102003adu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003ad;
    case 0x102003b9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003b9;
    case 0x102003c8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003c8;
    case 0x102003d7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003d7;
    case 0x102003e3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003e3;
    case 0x102003f1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102003f1;
    case 0x10200445u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10200445;
    case 0x1020048bu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020048b;
    default: break;
    }

    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x63u)) & 2u) != 0u)
    {
    E_10200379: ;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 1u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    E_10200391: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    *out_eax = t3;
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); t6 = gcFriendRegistPossibleCheck(0u, XI_CAST(unsigned char *, (*out_ecx)), t3, 1u, t5, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    if ((int32_t)t6 >= 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_102003ad: ;
        *out_edx = edx;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t8 = (*out_edx);
        edx = t8;
    }
    E_102003b9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 2u > 0xau)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 2u;
        goto L_1020048b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 2u;
    E_102003c8: ;
    switch (eax)
    {
    case 0: case 1: goto L_102003e3;
    case 2: goto L_102003f1;
    case 3: case 4: case 5: case 6: case 7: goto L_10200445;
    case 8: case 9: case 10: goto L_102003d7;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_102003d7: ;
    E_102003d7: ;
    *out_eax = eax;
    *out_edx = edx;
    t44 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_102003e3: ;
    E_102003e3: ;
    *out_eax = eax;
    *out_edx = edx;
    t46 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 1u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return t46;
L_102003f1: ;
    E_102003f1: ;
    *out_eax = eax;
    *out_edx = edx;
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t27 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t26), 5u, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x73u, (*out_edx), (pnx_sp0_src - 0x10u), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); t32 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 2u, t30, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t35 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t34), 5u, 1u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x73u, (*out_edx), (pnx_sp0_src - 0x10u), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_edx);
    *out_edx = t39;
    { pnx_callee_eax = (*out_eax); t40 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 1u, t38, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 4u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t43 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t43;
    return t42;
L_10200445: ;
    E_10200445: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t11 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t10), 5u, 2u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x73u, (*out_edx), (pnx_sp0_src - 0x10u), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    { pnx_callee_eax = (*out_eax); t16 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 2u, t14, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t19 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t18), 5u, 1u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x73u, (*out_edx), (pnx_sp0_src - 0x10u), 7u, 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    *out_edx = t23;
    { pnx_callee_eax = (*out_eax); t24 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 1u, t22, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1020048b: ;
    E_1020048b: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
